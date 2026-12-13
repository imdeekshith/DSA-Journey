#include<iostream>
using namespace std;
bool isPrime(int n){
    int isPrime=true;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return isPrime=false;
        }
    }
    return isPrime;
}
void PrimeNum(int n){
    for(int i=2;i<=n;i++){
        if(isPrime(i)==true){
            cout<<i<<" ";
        }
    }
}
int main()
{
    int n;
    cout<<"Enter the n:";
    cin>>n;
    PrimeNum(n);
    return 0;
}