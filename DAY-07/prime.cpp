#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the n:";
    cin>>n;
    if(n==2 || n==3 || n==5){
        cout<<"Its a prime";
        exit(0);
    }
    if(n%2==0){
        cout<<"Not a prime";
        exit (0);
    }
    if(n%3==0){
        cout<<"Not a prime";
    }else if(n%5==0){
        cout<<"Not a prime";
    }else{
        cout<<"Its a prime";
    }
    return 0;
}