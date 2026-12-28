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
        isTerminal = false;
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

int main(){
    trieNode* root = new trieNode('#');
    insertWord(root, "coder");
    insertWord(root, "coding");
    insertWord(root, "money");
    insertWord(root, "come");
    insertWord(root, "going");
    insertWord(root, "school");
    insertWord(root, "songs");
    insertWord(root, "copper");
    insertWord(root, "minimum");
    insertWord(root, "cool");

    string key = "cool";
    if(searching(root, key)){
        cout << "Word" << " '" << key << "' " << "is Present!" << endl;
    }
    else{
        cout << "Word" << " '" << key << "' " << "is not Present!" << endl;
    }

    return 0;
}