//Arrays are passed by reference.
#include<iostream>
using namespace std;

void fun1(int arr[]){
    arr[0]=1000;
}

void fun2(int *ptr){
    ptr[0]=1000;
}
//Both func1 and func2 are same.
int main()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    fun1(arr);
    cout<<arr[0]<<endl;
    fun2(arr);
    cout<<arr[0]<<endl;
    return 0;
}
/*When we pass an argument of array to a function it wont 
copy the element value it copied the location so when we 
change any values in fuction it will reflect in main function
too.*/