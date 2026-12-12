#include<bits/stdc++.h>
using namespace std;
 
class Node{
  public:  
    int data;
    Node* left;
    Node* right;

    Node(int value){
        this->data = value;
        this->left = NULL;
        this->right = NULL;
    }
};

void levelOrderTraversal(Node* root){
    if (root == NULL) {
        return;
    }

    queue<Node*> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Node* temp = q.front();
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

Node* build_BST_Tree(Node* root, int val){
    // Base Case...
    if(root == NULL){
        root = new Node(val);
        return root;
    }

    if(val < root->data){
        root->left = build_BST_Tree(root->left, val);
    }
    else{
        root->right = build_BST_Tree(root->right, val);
    }

    return root;
}

Node* takeInput(Node* root) {
    int val;
    cin >> val;
    while(val != -1){
        root = build_BST_Tree(root, val);
        cin >> val;
    }

    return root;
}

Node* minVal(Node* root){
    Node* temp = root;

    while(temp->left != NULL){
        temp = temp->left;
    }

    return temp;
}

Node* maxVal(Node* root){
    Node* temp = root;

    while(temp->right != NULL){
        temp = temp->right;
    }

    return temp;
}

int main(){
    Node* root = NULL;

    cout << "Enter values in tree (-1 to stop): " << endl;
    root = takeInput(root);

    cout << "Printing the tree in level order traversal: " << endl;
    levelOrderTraversal(root);

    cout << "Maximum value in BST: " << maxVal(root)->data << endl;
    cout << "Minimum value in BST: " << minVal(root)->data << endl;

    return 0;
}