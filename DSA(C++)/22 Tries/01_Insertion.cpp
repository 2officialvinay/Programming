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

int main(){
    trieNode* root = new trieNode('#');
    insertWord(root, "coding");

    return 0;
}