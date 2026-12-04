#include<iostream>
using namespace std;
int main()
{
    int a=2;
    cout<<(a+=10)<<endl;   //12
    cout<<(a-=10)<<endl;   //2
    cout<<(a*=10)<<endl;   //20
    cout<<(a/=10)<<endl;   //2
    cout<<(a%=10)<<endl;   //2
    return 0;
}