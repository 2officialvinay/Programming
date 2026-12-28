#include<iostream>
using namespace std;

class trieNode{
  public:
    char data;
    trieNode* children[26];
    bool isTerminal;

    trieNode(char val){
        this->data = val;
        for(int i = 0; i < 26; i++){
            this->children[i] = NULL;
        }
        this->isTerminal = false;
    }
};

// Insertion...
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

// Searching...
bool searching(trieNode* root, string word){
    if(word.length() == 0){
        return root->isTerminal;
    }

    char ch = word[0];
    int index = ch - 'a';
    trieNode* child;

    if(root->children[index] != NULL){
        child = root->children[index];
    }
    else{
        return false;
    }

    return searching(child, word.substr(1));
}

// Deletion...
void deletion(trieNode* root, string word){
    if(word.length() == 0){
        root->isTerminal = false;
        return;
    }

    char ch = word[0];
    int index = ch - 'a';
    trieNode* child;

    if(root->children[index] != NULL){
        child = root->children[index];
    }
    else{
        return;
    }

    deletion(child, word.substr(1));
}

// Printing Confirmation...
void print(trieNode* root, string key){
    if(searching(root, key)){
        cout << "Word" << " '" << key << "' " << "is Present!" << endl;
    }
    else{
        cout << "Word" << " '" << key << "' " << "is not Present!" << endl;
    }
}

int main(){
    trieNode* root = new trieNode('#');
    insertWord(root, "code");
    insertWord(root, "coding");
    insertWord(root, "money");
    insertWord(root, "come");
    insertWord(root, "going");
    insertWord(root, "school");
    insertWord(root, "songs");
    insertWord(root, "copper");
    insertWord(root, "minimum");
    insertWord(root, "cool");

    string key = "code";
    print(root, key);

    deletion(root, key);
    print(root, key);

    return 0;
}