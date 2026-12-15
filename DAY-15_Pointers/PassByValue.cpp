#include<iostream>
using namespace std;
void ChangeA(int a){
    a=45;
    cout<<a<<endl;
}
int main()
{
    int a=18;
    ChangeA(a);      //18
    cout<<a<<endl;  //45
    return 0;
}
//when parameter is a copy of actual argument variable in memory.