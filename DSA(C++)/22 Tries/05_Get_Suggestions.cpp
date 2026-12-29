#include<iostream>
#include<vector>
using namespace std;

class trieNode{
  public:
    int data;
    trieNode* children[26];
    bool isTerminal;

    trieNode(char data){
        this->data = data;
        for(int i = 0; i < 26; i++){
            this->children[i] = NULL;
        }
        this->isTerminal = false;
    }
};

void insertWord(trieNode* root, string word){
    if(word.length() == 0){
        root->isTerminal = true;
        return;
    }

    char ch = word[0];
    int index = ch - 'a';
    trieNode* child;

    if(root->children[index] != NULL){
        child = root->children[index];
    }
    else{
        child = new trieNode(ch);
        root->children[index] = child;
    }

    insertWord(child, word.substr(1));
}

void storeSuggestion(trieNode* curr, vector<string> &temp, string &prefix){
    if(curr->isTerminal){
        temp.push_back(prefix);
    }

    for(char ch = 'a'; ch <= 'z'; ch++){
        int index = ch - 'a';
        trieNode* next = curr->children[index];

        if(next != NULL){
            prefix.push_back(ch);
            storeSuggestion(next, temp, prefix);
            prefix.pop_back();
        }
    }
}

vector<vector<string>> getSuggestion(trieNode* root, string input){

    trieNode* prev = root;
    vector<vector<string>> output;
    string prefix =  "";

    for(int i = 0; i < input.size(); i++){
        char ch = input[i];
        int index = ch - 'a';
        trieNode* curr = prev->children[index];

        if(curr == NULL){
            break;
        }
        else{
            vector<string> temp;
            prefix.push_back(ch);
            storeSuggestion(curr, temp, prefix);
            output.push_back(temp);
            prev = curr;
        }
    }

    return output;
}

int main(){
    trieNode* root = new trieNode('\0');

    vector<string> v = {"love", "lover", "loving", "last", "lost", "lane", "lord", "game"};

    for(int i = 0; i < v.size(); i++){
        insertWord(root, v[i]);
    }

    string input = "lovi";

    vector<vector<string>> ans  = getSuggestion(root, input);

    cout << "Printing Suggestions: " << endl;

    for(int i = 0; i < ans.size(); i++){
        for(int j = 0; j < ans[i].size(); j++){
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}