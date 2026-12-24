    // #include <iostream>
    // using namespace std;
    // int sum(int n,int summ){
    //     if(n==0){
    //         return summ;
    //     }
    //    return sum(n-1,summ+n);

    // }

    // int main(){
    //     int n;
    //     cout<<"enter the num whoes sum uh needed "<<endl;
    //     cin>>n;

    //     cout<<sum(n,0);
    // }



#include <iostream>
using namespace std;
int summ(int n, int &sum){
    if(n==0){
        return sum;
    }
    sum+=n;
    summ(n-1,sum);
    return sum;
}  
int main(){
    int n;
    cout<<"hello my name is aman"<<endl;
    cin>>n;
    int sum=0;
    cout<<summ(n,sum);

}


