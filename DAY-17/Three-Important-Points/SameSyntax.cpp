#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    cout<<*arr<<endl;  /*prints the first element value (1)
                         It can also be written arr[0]*/
    cout<<*arr+1<<endl;  //prints 2 , arr[1].
    cout<<*arr+4<<endl;  //prints 5.
    return 0;
}
// *arr or arr[] both are same.