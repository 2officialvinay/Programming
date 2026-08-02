#include<bits/stdc++.h>
using namespace std;

class Tree{
    public:
    int data;
    Tree* left;
    Tree* right;

    Tree(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }

    ~Tree() {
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

    cout << "Enter the data for inserting in left of " << data << endl;
    root->left = buildTree(root->left);

    cout << "Enter the data for inserting in right of " << data << endl;
    root->right = buildTree(root->right);

    return root;
}


void inOrder(Tree* root){
    if(root == NULL){
        return;
    }

    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

void preOrder(Tree* root){
    if(root == NULL){
        return;
    }

    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void postOrder(Tree* root){
    if(root == NULL){
        return;
    }

    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

int main(){
    Tree* root = NULL;

    cout << "Enter root data: ";
    root = buildTree(root);

    cout << "In-Order Traversal: ";
    inOrder(root);
    cout << endl << "Pre-Order Traversal: ";
    preOrder(root);
    cout << endl << "Post-Order Traversal: ";
    postOrder(root);

    return 0;
}