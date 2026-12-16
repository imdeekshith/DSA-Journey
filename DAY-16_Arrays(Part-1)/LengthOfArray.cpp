#include<iostream>
using namespace std;
int main()
{
    int array[5];
    cout<<sizeof(array)<<endl;  //20 bytes
    cout<<sizeof(int)<<endl;   //4 bytes
    //length= 20/4
    cout<<sizeof(array)/sizeof(int)<<endl;
    return 0;
}