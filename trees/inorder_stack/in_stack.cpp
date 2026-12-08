//inorder using stack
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
    tree*node=root;
    while(node!=nullptr||!st.empty()){
        //to go to extreme of the left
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
     tree* root=new tree(10);
      root->left = new tree(2);
    root->right = new tree(3);
    root->left->left = new tree(4);
    root->left->right = new tree(5);
    // Perform iterative preorder traversal
    cout << "inorder Traversal Using stack: ";
    vector<int>ans=inorder(root);
    for(int x : ans){
        cout<<x<<" ";
    }
}