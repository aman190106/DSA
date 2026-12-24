#include <bits/stdc++.h>
using namespace std;
void revarray(int left,int right,vector<int>&vec){
    if(left>=right){
        return;
    }
    swap(vec[left],vec[right]);
     revarray(left+1,right-1,vec);
}
int main(){
    vector<int>nums={1,2,3,4,5};
    int left=0;
    int right = nums.size() - 1;
    revarray(left,right,nums);
    for(int i=0;i<5;i++){
        cout<<nums[i]<<" ";
    }
}

