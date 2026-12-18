//Addition and subraction of array pointer.
#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,5};
    int *ptr1=arr;  //pointing 1st element address (index 0).
    int *ptr2=ptr1+3;  //pointing 4th element address (index 3).

    cout<<*ptr1<<endl;  //1
    cout<<*ptr2<<endl;  //4

    cout<<ptr2-ptr1<<endl; //3 elements can be placed in b/w ptr2 and ptr1.
    return 0;
}