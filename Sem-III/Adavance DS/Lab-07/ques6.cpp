#include <iostream>
using namespace std;

struct BSTNode {
    int data;
    BSTNode* left;
    BSTNode* right;

    BSTNode(int val) {
        data = val;
        left = right = nullptr;
    }
};

BSTNode* insertBST(BSTNode* root, int val) {
    if (root == nullptr)
        return new BSTNode(val);

    if (val < root->data)
        root->left = insertBST(root->left, val);
    else if (val > root->data)
        root->right = insertBST(root->right, val);

    return root;
}

bool searchBST(BSTNode* root, int val) {
    if (root == nullptr)
        return false;

    if (root->data == val)
        return true;

    if (val < root->data)
        return searchBST(root->left, val);

    return searchBST(root->right, val);
}

BSTNode* findMin(BSTNode* root) {
    while (root && root->left)
        root = root->left;

    return root;
}

BSTNode* deleteBST(BSTNode* root, int val) {
    if (root == nullptr)
        return nullptr;

    if (val < root->data)
        root->left = deleteBST(root->left, val);

    else if (val > root->data)
        root->right = deleteBST(root->right, val);

    else {
        // Case 1 & 2: zero or one child
        if (root->left == nullptr) {
            BSTNode* temp = root->right;
            delete root;
            return temp;
        }

        if (root->right == nullptr) {
            BSTNode* temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: two children
        BSTNode* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteBST(root->right, temp->data);
    }

    return root;
}

void inorder(BSTNode* root) {
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}