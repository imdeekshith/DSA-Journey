#include<iostream>
using namespace std;
int main()
{
    int a=20,b=10;
    cout<<((a<b) && (b==a))<<endl;   //if both are true then result is true orelse false
    cout<<((a>=b) || (a!=b))<<endl;  //if both are false then result is false orelse true
    cout<<!(a!=b)<<endl;      //true means false and false means true
    return 0;
}