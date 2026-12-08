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
vector<int> iterative(tree* root){
    vector<int>ans;
    if(root==nullptr){
        return ans;
    }
    stack<tree*>st;
    st.push(root);
    while(!st.empty()){
        tree* node=st.top();
        ans.push_back(st.top()->val);
        st.pop();
        if(node->right!=nullptr){
            st.push(node->right);
        }
        if(node->left!=nullptr){
            st.push(node->left);
        }
        
    }
    return ans;

}
int main(){
    tree* root=new tree(1);
    root->left = new tree(2);
    root->right = new tree(3);
    root->left->left = new tree(4);
    root->left->right = new tree(5);
    // Perform iterative preorder traversal
    cout << "Preorder Traversal Using stack: ";
    vector<int> res=iterative(root);
    for(int i :res){
        cout<< i << " ";
    }
}