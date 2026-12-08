#include <bits/stdc++.h>
using namespace std;
struct tree{
    int val;
    tree* left;
    tree* right;
    tree(int val){
        this->val=val;
        left=nullptr;
        right=nullptr;
    }
};
//level_order 
void level_order(tree* root){
    if(root==nullptr){
        return;
    }
    //now we are making a queue that will store tree pointers
    queue<tree*>q;
    q.push(root);
    while(!q.empty()){
        // we have to store the front element{ pointer }
        tree* node=q.front();
        q.pop();
        cout<<node->val<<" ";
        if(node->left!=nullptr){
            q.push(node->left);
        }
        if(node->right!=nullptr){
            q.push(node->right);
        }
    }
}
int main(){
    tree* root = new tree(10);
    root->left = new tree(5);
    root->right = new tree(15);
    root->left->left = new tree(2);
    root->left->right = new tree(7);
    root->right->left = new tree(12);
    root->right->right = new tree(20);
    level_order(root);
}