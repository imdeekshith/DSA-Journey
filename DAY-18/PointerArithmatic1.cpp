#include<iostream>
using namespace std;
int main()
{
    int a=18;
    int *ptr=&a;
    cout<<ptr<<endl;       //0x60fee8
    cout<<(ptr+3)<<endl;   //0x60fef4(3*int)that means 12 bytes.
    cout<<(ptr-3)<<endl;   //0x60fedc
    return 0;
}