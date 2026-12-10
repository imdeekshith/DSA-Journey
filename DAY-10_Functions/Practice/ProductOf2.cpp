#include<iostream>
using namespace std;
int product(int a,int b=1){
    int mul=a*b;
    return mul;
}
int main()
{
    int mul=product(4,5);
    cout<<"Product of 2:"<<mul;
    return 0;
}