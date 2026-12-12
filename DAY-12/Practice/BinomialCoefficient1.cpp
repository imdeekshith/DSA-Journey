#include<iostream>  //This is nPr not nCr(binomial coefficient)
using namespace std;
int binomial(int n,int r){
    int fact1=1;
    for(int i=1;i<=n;i++){
        fact1 *=i;
    }
    int fact2=1,num=n-r;
    for(int i=1;i<=num;i++){
        fact2 *=i;
    }
    return fact1/fact2;
}
int main()
{
    int n,r,res;
    cout<<"Enter the values of n & r:";
    cin>>n>>r;
    res=binomial(n,r);
    cout<<"Binomial coefficient="<<res;
    return 0;
}

    