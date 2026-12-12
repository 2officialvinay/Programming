#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }

    ~Node() {
        delete left;
        delete right;
    }
};

Node* buildTree(Node* root) {
    cout << "Enter data: ";
    int data;
    cin >> data;

    if (data == -1) {
        return NULL;
    }

    root = new Node(data);

    cout << "Enter the data for inserting in left of " << data << endl;
    root->left = buildTree(root->left);

    cout << "Enter the data for inserting in right of " << data << endl;
    root->right = buildTree(root->right);

    return root;
}

bool kthAncestor(Node* root, int& k, int& p, vector<int>& ans) {
    if (root == NULL) {
        return false;
    }

    // Target node found
    if (root->data == p) {
        return true;
    }

    // Store current node as an ancestor
    ans.push_back(root->data);

    // Search in left subtree
    bool left = kthAncestor(root->left, k, p, ans);

    // If not found in left, search right
    if (!left) {
        bool right = kthAncestor(root->right, k, p, ans);

        if (!right) {
            ans.pop_back();
            return false;
        }
    }

    // Target found in one of the subtrees
    k--;

    // kth ancestor found
    if (k == 0) {
        return true;
    }

    // Remove current node while going further up
    ans.pop_back();

    return true;
}

int main() {
    Node* root = NULL;

    root = buildTree(root);

    int k = 2;
    int p = 5;

    vector<int> ans;

    bool found = kthAncestor(root, k, p, ans);

    if (found && !ans.empty() && k == 0) {
        cout << "Kth Ancestor of " << p << " is: "
             << ans.back() << endl;
    }
    else {
        cout << "Kth Ancestor does not exist." << endl;
    }

    return 0;
}