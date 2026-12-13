#include<iostream>
using namespace std;
int Factorial(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact= fact*i;
    }
    return fact;
}
int BinCoef(int n,int r){
    int val1=Factorial(n);
    int val2=Factorial(r);
    int val3=Factorial(n-r);
    return val1/(val2*val3);
}
int main()
{
    int n,r;
    cout<<"Enter the values of n & r:";
    cin>>n>>r;
    cout<<BinCoef(n,r);
    return 0;
}