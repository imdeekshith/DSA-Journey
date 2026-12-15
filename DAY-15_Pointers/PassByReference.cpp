#include<iostream>
using namespace std;
void ChangeA(int *ptr){
    *ptr=45;
    cout<<*ptr<<endl;
}
int main()
{
    int a=18;
    ChangeA(&a);
    cout<<a<<endl;
    return 0;
}
//When we pass the reference of argument to the function.