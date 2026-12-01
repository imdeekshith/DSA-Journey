#include<iostream>
using namespace std;
int main()
{
    float p,r,t,si;
    cout<<"Enter the value of principle amount:";
    cin>>p;
    cout<<"Enter the value of Rate:";
    cin>>r;
    cout<<"Enter the value of Time:";
    cin>>t;
    si=(p*r*t)/100;
    cout<<"The simple intrest is:"<<si;
    return 0;
}