#include <iostream>
using namespace std;


void name(int i){
     if(i==0){
        return;
     }
     cout<<"my name is aman "<<endl;
     name(i-1);

}
int main(){
    name(5);
}