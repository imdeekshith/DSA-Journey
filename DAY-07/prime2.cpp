#include<iostream>
#include<cmath>    //to use functions like root
using namespace std;
int main()
{
    int n;
    cout<<"Enter the n:";
    cin>>n;
    bool isPrime=true;
    for(int i=2;i<=sqrt(n);i++){    //square root n instead of n
        if(n%2==0){
            isPrime=false;
            break;
        }
    }
    if(isPrime==true){
        cout<<"Prime number";
    }else{
        cout<<"Not prime";
    }
    return 0;
}