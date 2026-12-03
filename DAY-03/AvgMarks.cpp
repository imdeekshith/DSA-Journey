#include<iostream>
using namespace std;
int main()
{
    int sub1,sub2,sub3,avg;
    cout<<"Enter the marks of 3 subjects:";
    cin>>sub1>>sub2>>sub3;
    avg= (sub1+sub2+sub3)/3;
    cout<<"Average marks of 3 subjects is:"<<avg;
    return 0;
}