//Array name can be converted to pointer.
#include<iostream>
using namespace std;
int main()
{
    int a=18;
    int *ptr=&a;
    cout<<ptr<<endl;   //Prints address-0x60fee4

    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    cout<<arr<<endl;   /*Prints address of starting element
                         (index 0)*/
    cout<<arr+1<<endl; //Prints address of second element 
    cout<<arr+3<<endl; //Prints address of fourth element
    return 0;
}