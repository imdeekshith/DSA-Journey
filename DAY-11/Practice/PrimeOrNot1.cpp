#include<iostream>
using namespace std;
//1-Prime   0-Not prime 
bool prime(int n){
    bool isPrime=true;
    for(int i=2;i<n;i++){
        if(n%i==0){
            isPrime=false;
            break;
        }
    }
    return isPrime;
}
int main()
{
    int num;
    cout<<"Enter the number:";
    cin>>num;
    cout<<"Number is="<<prime(num);
    return 0;
}