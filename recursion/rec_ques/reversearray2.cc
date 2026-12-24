// reversing the array with only 1 varr;
#include <bits/stdc++.h>
using namespace std;

void revarray(int pointer,vector<int>&nums){
    if(pointer>=nums.size()/2){
        return;
    }
    swap(nums[pointer],nums[nums.size()-1-pointer]);
    revarray(pointer+1,nums);
}
int main(){
     vector<int>nums={1,2,3,4,5,6,7};
     revarray(0,nums);
     for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
     }

}