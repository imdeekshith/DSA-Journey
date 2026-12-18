#include<iostream>
using namespace std;
int main()
{ 
    //Increment 
    int a=18;
    int *aptr=&a;
    cout<<aptr<<endl;  //Address of variable a will be printed. 
    cout<<*aptr<<endl;  //18

    aptr++;  //This means adding one to the integer.
    cout<<aptr<<endl;  //Address of next four container of a variable will be printed.
    cout<<*aptr<<endl;  //Garbage value since we don't know about the varible.

    //Decrement
    int b=18;
    int *ptr1=&b;
    cout<<ptr1<<endl;  //0x60fedc
    cout<<*ptr1<<endl; //18

    ptr1--;
    cout<<ptr1<<endl; //0x60fed8
    cout<<*ptr1<<endl; //garbage value

    char ch='a';
    char *ptr=&ch;
    cout<<ptr<<endl;  //
    ptr++;
    cout<<ptr<<endl;  //
    return 0;
}
//aptr=0x60fee8  and updated aptr=0x60feec so from 8 to c(12) pointer size 4.