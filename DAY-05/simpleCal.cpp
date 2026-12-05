#include<iostream>
using namespace std;
int main()
{
    int a,b;
    char op;
    cout<<"Enter the 2 numbers:";
    cin>>a>>b;
    cout<<"Enter the operator:";
    cin>>op;
    switch(op){
        case '+':
            cout<<"a+b:"<<(a+b);
            break;
        case '-':
            cout<<"a-b:"<<(a-b);
            break;
        case '*':
            cout<<"a*b:"<<(a*b);
            break;
        case '/':
            if(b==0){
                cout<<"Division by zero is not possible";
                exit (0);
            }
            cout<<"a/b:"<<(a/b);
            break;
        case '%':
            cout<<"a%b:"<<(a%b);
            break;
        default:
            cout<<"Invalid Operator";
    }
    return 0;
}