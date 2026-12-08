#include <iostream>
using namespace std;
class aman{
    public:
    int x;
    void read(int x){
       this-> x=x;
        
    }
    void getdata(){
        cout<<"this is the value of x : "<<x<<endl;
    }


};
int main (){
    aman obj;
    obj.x=10;
    obj.getdata();
}