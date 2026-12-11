#include<iostream>
using namespace std;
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
    if(prime(num)==true){
        cout<<"Prime number";
    }else{
        cout<<"Not Prime";
    }
    return 0;
}