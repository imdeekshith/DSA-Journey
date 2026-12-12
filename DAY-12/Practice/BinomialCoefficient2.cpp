#include<iostream>
using namespace std;
int fact(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    return fact;
}
int binCoef(int n,int r){
    int num=n-r,fact2=1,fact3=1,ans;
    int fact1=fact(n);
    for(int i=1;i<=num;i++){
        fact2 *=i;
    }
    for(int i=1;i<=r;i++){
        fact3 *=i;
    }
    ans=fact1/(fact2*fact3);
    return ans;
}
int main()
{
    int n,r;
    cout<<"Enter the values of n & r:";
    cin>>n>>r;
    cout<<"Binomial Coefficient="<<binCoef(n,r);
    return 0;
}