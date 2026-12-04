#include<iostream>
//symbolic constants
#define X 25  //Macros
using namespace std;
int main()
{
    const int num=35;
    const int num2;
    num2=40;    //we should always declare and initialize the value at a time in constants
    cout<<X;    //Macros doesnot occupie any memory space it just replaces the value
    cout<<num;  //constants occupies memory space since it as datatype
    return 0;
}