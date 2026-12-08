#include <iostream>
using namespace std;
int solve(int n,int i){
     if(i==n){
        return 0;
    }
    
    cout<<i;
    i=i*i;
    solve(n,i);
}
int main(){
    int n;
    cout<<"enter the value of n";
    cin>>n;
    solve(n,1);
    return 0;
}