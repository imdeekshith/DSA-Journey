//Addition & Subtraction of Pointers
#include<iostream>
using namespace std;
int main()
{
    int a=18;
    int *ptr1=&a;
    int *ptr2=ptr1+3;
    cout<<ptr1<<endl;   //0x60fee4
    cout<<ptr2<<endl;   //0x60fef0

    cout<<ptr2-ptr1<<endl; //shows no.of integers we can store in b/w two pointers (3).
}
//ptr1 + ptr2 (invalid operation)
//ptr1 - ptr2 (both should be of same type)