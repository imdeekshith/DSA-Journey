//Dereference operator helps to print the value present in address
#include<iostream>
using namespace std;
int main()
{
    int a=18;
    int *ptr=&a;
    cout<<"Address="<<ptr<<endl;
    cout<<"Value="<<*ptr<<endl;
    //or
    cout<<"Address="<<&a<<endl;
    cout<<"Value="<<*(&a)<<endl;

    //operator let us directly accesss & modify the value of the variable.
    *ptr=20;
    cout<<a<<endl;  //20
    cout<<*ptr;     //20
    return 0;
}