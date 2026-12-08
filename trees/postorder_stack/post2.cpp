#include <bits/stdc++.h>
using namespace std;
struct tree {
    int val;
    tree* l;
    tree* r;
    tree(int val){
        this->val=val;
        l=nullptr;
        r=nullptr;
    }

};
  vector<int> post(tree* node){
    vector<int>ans;
    if(node==nullptr){
        return ans;
    }
    // to push every node
    stack<tree*>st;
    st.push(node);
    while(!st.empty()){
        node=st.top();
        st.pop();
        ans.push_back(node->val);
        if(node->l!=nullptr){
            st.push(node->l);
        }
        if(node->r!=nullptr){
             st.push(node->r);
        }
    }
  }
  int main(){
    tree* root = new tree(50);
    root->l=new tree(25);
    root->r=new tree(75);
    root->l->l=new tree(10);
    root->l->r=new tree(35);
    root->l->l->r=new tree(15);
    root->l->r->l=new tree(30);
    root->l->r->l->r=new tree(32);
    root->r->l=new tree(60);
    root->r->l->r=new tree(65);
    root->r->r=new tree(90);
    root->r->r->l=new tree(85);
    vector<int>ansss=post(root);
    reverse(ansss.begin(),ansss.end());
    for(int x : ansss){
        cout<<x<<" ";
    }
  }
