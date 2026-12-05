#include<iostream>
using namespace std;
int main()
{
    int num,a,b,c,d;
    cout<<"Enter the 3-digit number:";
    cin>>num;
    a=num/100;
    d=num%100;
    b=d/10;
    c=d%10;
    if((a*a*a+b*b*b+c*c*c)==num){
        cout<<"It is a Armstrong Number";
    }else{
        cout<<"It is not a Armstorng Number";
    }
    return 0;
}