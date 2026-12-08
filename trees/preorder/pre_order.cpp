#include <iostream>
using namespace std;
struct Treenode{
    int val;
    Treenode* left;
     Treenode* right;
     Treenode(int x){
        this->val=x;
        left=nullptr;
        right=nullptr;
     }

};
//pre order-> root-->left-->right
void preorder(Treenode* root){
  if(root==nullptr){
   return;
  }
  cout<<root->val<<" ";
  preorder(root->left);
  preorder(root->right);

}
int main(){
   //now we are making tree
   Treenode* root = new Treenode(10);
   root->left=new Treenode(5);
   root->right=new Treenode(15);
   root->left->left=new Treenode(2);
   root->left->right=new Treenode(7);
   root->right->right=new Treenode(20);

   preorder(root);
   return 0;


}