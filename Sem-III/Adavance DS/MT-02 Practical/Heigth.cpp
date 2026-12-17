// Find the Height of binary tree
#include <iostream>
using namespace std;
struct Node{
    int data;
    Node *left, *right;
};
int height(Node *root){
    if(root==NULL)
        return 0;
    int l = height(root->left);
    int r = height(root->right);

    return 1 + max(l,r);
}
int main(){
    Node*root= new Node{10, NULL, NULL};
    root->left= new Node{20, NULL, NULL};
    root->right= new Node{30, NULL, NULL};
    cout<<"Height = " << height(root);
    return 0;
}