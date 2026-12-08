#include <iostream>
using namespace std;
struct tree
{
    int val;
    tree* left;
    tree* right;
    tree(int val){
        this->val=val;
        left=nullptr;
        right=nullptr;
    }
};
void inorder(tree* root){
    if(root==nullptr){
        return;
    }
    inorder(root->left);
    cout<<root->val<<" ";
    inorder(root->right);
}
int main(){
    tree * root=new tree (25);
    root->left=new tree (12);
    root->right=new tree (40);
    root->left->left=new tree (7);
    root->left->right=new tree (18);
    root->left->left->left=new tree (3);
    root->left->left->right=new tree (9);
    root->left->left->right->left=new tree (8);
    root->right->left=new tree (30);
    root->right->right=new tree (50);
    root->right->left->right=new tree (45);
    root->left->right->right=new tree (20);
    inorder(root);
    return 0;
    
}
