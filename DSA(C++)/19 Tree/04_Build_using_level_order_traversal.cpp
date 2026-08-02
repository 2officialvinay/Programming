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

    ~Tree(){
        delete left;
        delete right;
    }
};

void buildUsingLevelOrderTraversal(Tree* &root){
    queue<Tree*> q;

    cout << "Enter root element: ";
    int data;
    cin >> data;

    root = new Tree(data);

    q.push(root);

    while(!q.empty()){
        Tree* temp = q.front();
        q.pop();

        cout << endl << "Enter left child(data) for " << temp->data << ": ";
        int leftData;
        cin >> leftData;
        
        if(leftData != -1){
            temp->left = new Tree(leftData);
            q.push(temp->left);
        }

        cout << endl << "Enter right child(data) for " << temp->data << ": ";
        int rightData;
        cin >> rightData;

        if(rightData != -1){
            temp->right = new Tree(rightData);
            q.push(temp->right);
        }
    }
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

    buildUsingLevelOrderTraversal(root);

    cout << endl << "Tree is: " << endl;

    levelOrderTraversal(root);

    return 0;
}