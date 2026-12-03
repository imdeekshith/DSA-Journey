#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    float PI=3.142857142857143;           //print first 7 digits
    double PI2=3.142857142857143;         //print first 15 digits
    cout<<"PI="<<PI<<endl;
    cout<<"PI2="<<PI2<<endl;

    cout<<setprecision(12)<<"PI="<<PI<<endl;       //only first 7 will print correctly
    cout<<setprecision(20)<<"PI2="<<PI2<<endl;     //first 15 will print correctly

    return 0;
}