#include<iostream>
using namespace std;
int main()
{
    //long
    cout<<sizeof(int)<<endl;           //4
    cout<<sizeof(long int)<<endl;      //4
    cout<<sizeof(double)<<endl;        //8
    cout<<sizeof(long double)<<endl;   //12
    cout<<endl;

    //short
    cout<<sizeof(int)<<endl;           //4
    cout<<sizeof(short int)<<endl;     //2
    cout<<endl;

    long long num;
    cout<<sizeof(long long);           //8
    return 0;
}
//The sizes completely depends on the systems we are using.