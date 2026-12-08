#include <iostream>
using namespace std;
struct treenode{
     int data;
     treenode* left;
     treenode* right;
     treenode(int data){
        this->data=data;
        left=nullptr;
        right=nullptr;
     }};
void preorder(treenode* root){
    if(root==nullptr){
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
int main(){
    treenode* root=new treenode(25);
    root->left=new treenode(12);
    root->right=new treenode(40);

    
    root->left->left=new treenode(7);
    root->left->right=new treenode(18);
    root->left->left->left=new treenode(3);
    root->left->left->right=new treenode(9);
    root->left->left->right->left=new treenode(8);
    root->right->left=new treenode(30);
    root->right->right=new treenode(50);
    root->right->left->right=new treenode(45);
    root->left->right->right=new treenode(20);
    preorder(root);
    return 0;
};