#include<iostream>
using namespace std;
int main()
{
    int age;
    cout<<"Enter the age:";
    cin>>age;
    if(age>=18){
        cout<<"Adult";
    }else{
        cout<<"Not adult";
    }
    return 0;
}