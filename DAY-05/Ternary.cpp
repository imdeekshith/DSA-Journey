#include<iostream>
using namespace std;
int main()
{
    int age;
    cout<<"Enter the age:";
    cin>>age;
    bool isAdult= (age>=18)?true:false;
    cout<<isAdult<<endl;

    int num1,num2;
    cout<<"Enter the 2 numbers:";
    cin>>num1>>num2;
    int largest= (num1>num2)?num1:num2;
    cout<<largest;
    return 0;
}