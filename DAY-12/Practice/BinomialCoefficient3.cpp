#include<iostream>
using namespace std;
int factorial(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact= fact*i;
    }
    return fact;
}
int BinCoef(int n,int r){
    int val1,val2,val3,ans;
    val1=factorial(n);
    val2=factorial(r);
    val3=factorial(n-r);
    ans=val1/(val2*val3);
    return ans;
}
int main(){
    int n,r;
    cout<<"Enter the values of n & r:";
    cin>>n>>r;
    cout<<"Binomial coefficient="<<BinCoef(n,r);
    return 0;
}