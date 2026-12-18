#include<bits/stdc++.h>
using namespace std;

class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

void inOrderTraversal(Node* root, vector<int> &inOrder){
    if(root == NULL){
        return;
    }

    inOrderTraversal(root->left, inOrder);
    inOrder.push_back(root->data);
    inOrderTraversal(root->right, inOrder);
}

void heapFromInorder(Node* root, vector<int> &inOrder, int &i){
    if(root == NULL){
        return;
    }

    root->data = inOrder[i++];
    heapFromInorder(root->left ,inOrder, i);
    heapFromInorder(root->right ,inOrder, i);
}

void BST_to_minHeap(Node* root){
    vector<int> inOrder;
    inOrderTraversal(root, inOrder);

    int i = 0;
    heapFromInorder(root ,inOrder, i);
}

void printHeap(Node* root){
    if(root == NULL){
        return;
    }

    cout << root->data << " ";
    printHeap(root->left);
    printHeap(root->right);
}

int main(){
    // Constructing the Binary Search Tree (BST)
    //          4
    //        /   \
    //       2     6
    //      / \   / \
    //     1   3 5   7

    Node* root = new Node(4);
    root->left = new Node(2);
    root->right = new Node(6);
    root->left->left = new Node(1);
    root->left->right = new Node(3);
    root->right->left = new Node(5);
    root->right->right = new Node(7);

    BST_to_minHeap(root);

    printHeap(root);

    return 0;
}