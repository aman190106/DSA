#include <bits/stdc++.h>
using namespace std;
struct tree{
    int val;
    tree* right;
    tree* left;
    tree(int val){
        this->val=val;
        left=nullptr;
        right=nullptr;
    }

};
void in(tree*root){
    if(root==nullptr){
        return;
    }
    stack<tree*>st;
    st.push(root);
    while(!st.empty()){
        tree* node=st.top();
        st.pop();
        cout<<node->val<<" ";
        if(node->right!=nullptr){
            st.push(node->right);
        }
        if(node->left!=nullptr){
            st.push(node->left);
        }
    }
}
int main(){
    tree* root=new tree(1);
    root->left = new tree(2);
    root->right = new tree(3);
    root->left->left = new tree(4);
    root->left->right = new tree(5);
    // Perform iterative preorder traversal
    cout << "Preorder Traversal Using stack: ";
    in(root);
}




