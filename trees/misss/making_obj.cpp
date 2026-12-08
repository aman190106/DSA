#include <bits/stdc++.h>
using namespace std;
class A{
    public:
    int a;
    int myclass(int a){
        a=a;
    }
    void getdata(){
        cout<<"this is the value of a : "<<a<<endl;
    }
};
int main(){
    A obj;
    obj.myclass(10);
    obj.getdata();

}
