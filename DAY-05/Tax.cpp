#include<iostream>
using namespace std;
int main()
{
    int income,tax;
    cout<<"Enter the income:";
    cin>>income;
    if(income<500000){
        tax=0;
        cout<<"for the given income tax paid is:"<<tax;
    }else if(income>=500000 && income<=1000000){
        tax=income*0.2;
        cout<<"for the given income tax paid is:"<<tax;
    }else{
        tax=income*0.3;
        cout<<"for the given income tax paid is:"<<tax;
    }
    return 0;
}