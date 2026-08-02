#include<bits/stdc++.h>
using namespace std;

class Tree{
    public:
    int data;
    Tree* left;
    Tree* right;

    Tree(int val){
        data = val;
        left = NULL;
        right = NULL;
    }

    ~Node() {
        delete left;
        delete right;
    }  
};

Tree* buildTree(Tree* root){
    int data;
    cin >> data;

    if(data == -1){
        return NULL;
    }

    root = new Tree(data);

    cout << "Enter the data in left of " << data << ": " << endl;
    root->left = buildTree(root->left);

    cout << "Enter the data in right of " << data << ": " << endl;
    root->right = buildTree(root->right);

    return root;
}

void levelOrderTraversal(Tree* root){
    queue<Tree*> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Tree* temp = q.front();
        q.pop();

        if(temp == NULL){
            cout << endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
            cout << temp->data << " ";
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
        }
    }
}

int main(){
    Tree* root = NULL;

    cout << "Enter Root Data: ";
    root = buildTree(root);

    levelOrderTraversal(root);

    return 0;
}