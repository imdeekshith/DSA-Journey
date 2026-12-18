#include<iostream>
using namespace std;
int main()
{
    // Normal pointers can store another address after storing the one 
    int x=18;
    int *ptr=&x;
     
    int y=45;
    ptr=&y;
    cout<<*ptr<<endl; //45

    //Array pointer can not store another address after storing the one
    int arr[5];
    cout<<arr<<endl;
    int a=18;
    arr=&a;  //error:expression must be a modifiable lvalue
    //because it is a constant value and it cannot be changed.
    //It is only a read only value we cannot overwrite it.
    return 0;
}