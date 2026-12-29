#include<iostream>
#include<vector>
using namespace std;

class trieNode{
  public:
    char data;
    trieNode* children[26];
    bool isTerminal;
    int childCount;

    trieNode(char data){
        this->data = data;
        for(int i = 0; i < 26; i++){
            this->children[i] = NULL;
        }
        this->isTerminal = false;
        this->childCount = 0;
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
        root->childCount++;
        root->children[index] = child;
    }

    insertWord(child, word.substr(1));
}

void longestCommonPrefix(trieNode* root, string &ans, string first){
    if(root->isTerminal){
        return;
    }

    for(int i = 0; i < first.size(); i++){
        char ch = first[i];

        if(root->childCount == 1){
            ans.push_back(ch);
            int index = ch - 'a';
            root = root->children[index];
        }
        else{
            break;
        }

        if(root->isTerminal){
            break;
        }
    }    
}

int main(){
    vector<string> arr = {"geeksforgeeks", "geeks", "geek", "geezer"};
    trieNode* root = new trieNode('\0');

    for(int i = 0; i < arr.size(); i++){
        insertWord(root, arr[i]);
    }

    string ans = "";
    string first = arr[0];
    longestCommonPrefix(root, ans, first);

    cout << "Longest Common Prefix is '" << ans << "'." << endl;

    return 0;
}