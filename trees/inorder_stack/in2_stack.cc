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
vector<int> inorder(tree* root){
    vector<int>ans;
    if(root==nullptr){
        return ans;
    }
    stack<tree*>st;
    tree* node=root;
    while(node!=nullptr||!st.empty()){
        //go to extreme left 
        while(node!=nullptr){
            st.push(node);
            node=node->left;
        }
        node=st.top();
        st.pop();
        ans.push_back(node->val);
        node=node->right;
    }
    return ans;
}
 int main(){
    tree* root = new tree(50);
    root->left=new tree(25);
    root->right=new tree(75);
    root->left->left=new tree(10);
    root->left->right=new tree(35);
    root->left->left->right=new tree(15);
    root->left->right->left=new tree(30);
    root->left->right->left->right=new tree(32);
    root->right->left=new tree(60);
    root->right->left->right=new tree(65);
    root->right->right=new tree(90);
    root->right->right->left=new tree(85);
    vector<int>ansss=inorder(root);
    for(int x : ansss){
        cout<<x<<" ";
    }
  }