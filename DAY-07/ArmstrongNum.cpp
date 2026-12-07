#include<iostream>   //for 3 digits (371)
using namespace std;
int main()
{
    int num,last,sum=0;
    cout<<"Enter the n:";
    cin>>num;
    int n=num;
    while(n>0){
        last=n%10;
        sum=sum+(last*last*last);
        n=n/10;
    }
    if(num==sum){
        cout<<"Armstrong Number";
    }else{
        cout<<"not an armstrong number";
    }
    return 0;
}