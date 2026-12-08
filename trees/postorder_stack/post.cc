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
vector<int> post_stack(tree* root){
    vector<int>ans;
    if(root==nullptr){
        return ans;
    }
    stack<tree*>st;
    st.push(root);
    while(!st.empty()){
        root=st.top();
        st.pop();
        ans.push_back(root->val);
        if(root->left!=nullptr){
           st.push(root->left);
        }
        if(root->right!=nullptr){
            st.push(root->right);
        }

    }
    reverse(ans.begin(),ans.end());
      return ans;   

}
int main(){
      tree* root=new tree(10);
      root->left = new tree(2);
    root->right = new tree(3);
    root->left->left = new tree(4);
    root->left->right = new tree(5);
    vector<int>ans=post_stack(root);
    for(int x : ans){
        cout<<x<<" ";
    }
}