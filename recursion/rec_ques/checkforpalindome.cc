#include <bits/stdc++.h>
using namespace std;

bool check(int pointer,string s){
     if(pointer>=s.length()/2){
        return true;
     }
       if(s[pointer]!=s[s.length()-1-pointer]){
        return false;
       }
       return check(pointer+1,s);

}
int main(){
    string s;
    cout<<"enter the string "<<endl;
    cin>>s;
    cout<<check(0,s);
}
