//Scope-area where a variable can be accessed.
#include<iostream>
using namespace std;

int num=89;  /*Global variable(it can be accessed at any part
               of the program)*/

int sum(int a,int b){
    if(a>b){
        int x=45;   /*Local variable(it can be accessed only
                      in their respective curly braces)*/
        cout<<num;
    }
    cout<<x;

    {
        int y=67;
        cout<<num;
    }
    cout<<y;
    cout<<num;
    int s=a+b;
    return s;
}

int main()
{
    sum(5,6);
    cout<<s;

    int s=79;
    cout<<s;

    cout<<num;
    return 0;
}