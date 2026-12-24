#include <iostream>
using namespace std;

int summ(int n,int sum){
    if(n==0){
        return sum;
    }
    return n+summ(n-1,sum); //summ(n-1,sum) this is the previous sums
}
int main(){
  cout<<summ(5,0);
}