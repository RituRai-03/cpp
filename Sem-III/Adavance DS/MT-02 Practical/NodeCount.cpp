//Program to find node count of binary tree

#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *left, *right;
};
int countNodes(Node *root){
    if(root==NULL)
        return 0;
    else
        return 1 + countNodes(root->left) + countNodes(root->right);
}
int main(){
    Node*root= new Node{10, NULL, NULL};
    root->left= new Node{20, NULL, NULL};
    root->right= new Node{30, NULL, NULL};
    cout<<"Total Node = " << countNodes(root);
    return 0;
}