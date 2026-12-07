#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number:";
    cin>>n;
    bool isPrime=true;
    for(int i=2;i<n;i++){ //i is factor of n;n is composite
        if(n%i==0){
            isPrime=false;
            break;
        }
    }
    if(isPrime==true){
        cout<<"Entered number is prime";
    }else{
        cout<<"Entered number is not prime";
    }
    return 0;
}