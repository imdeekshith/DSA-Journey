#include<iostream>
using namespace std;
int main()
{
    int year;
    cout<<"Enter the year:";
    cin>>year;
    if(year%4==0){
        cout<<"Entered year is leap year";
    }else{
        cout<<"Its not a leap year";
    }
    return 0;
}