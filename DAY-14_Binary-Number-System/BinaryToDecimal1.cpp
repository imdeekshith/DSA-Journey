#include<iostream>
using namespace std;
int BtoD(int n){
    int sum=0,i=1;
    while(n>0){
        int last=n%10;
        sum=sum+(last*i);
        n=n/10;
        i=i*2;
    }
    return sum;
}
int main()
{
    int num;
    cout<<"Enter the binary number:";
    cin>>num;
    cout<<BtoD(num);
    return 0;
}