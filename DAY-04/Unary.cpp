#include<iostream>
using namespace std;
int main()
{
    int a=3;
    a++;  //same for ++a
    cout<<a<<endl;        //4
    a--;  //same for --a
    cout<<a<<endl;        //3

    int b=3;
    int c=++b;
    cout<<b<<endl;    //4
    cout<<c<<endl;    //4

    int x=3;
    int y=x++;
    cout<<x<<endl;    //4
    cout<<y<<endl;    //3
    return 0;
}