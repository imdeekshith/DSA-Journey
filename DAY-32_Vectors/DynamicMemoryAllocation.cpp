#include<iostream>
using namespace std;
int main()
{
    //int arr[]={1,2,3,4,5};    Static memory allocation.

    int size;
    cin>>size;

    int *arr=new int[size];  //we use new keyword to allocate memory.

    int x=1;
    for(int i=0;i<size;i++){
        arr[i]=x;
        cout<<arr[i]<<" ";
        x++;
    }
    return 0;
}
//g++ -std=c++11 filename.cpp && ./a.exe  (for old version users).