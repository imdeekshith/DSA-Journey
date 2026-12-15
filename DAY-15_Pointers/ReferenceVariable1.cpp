#include<iostream>
using namespace std;
int main()
{
    int a=18;
    int &b=a;
    b=45;
    cout<<b<<endl;
    cout<<a<<endl;
    return 0;
}
//Changing the variable value using reference variable.