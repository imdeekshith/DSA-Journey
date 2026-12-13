#include<iostream>
using namespace std;
bool isPrime(int n){
    bool isPrime=true;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return isPrime=false;
        }
    }
    return isPrime;
}
int main()
{
    int num;
    cout<<"Enter the number:";
    cin>>num;
    cout<<isPrime(num);
    return 0;
}