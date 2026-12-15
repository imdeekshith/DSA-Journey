#include<iostream>
using namespace std;
int main()
{
    int *ptr1;
    cout<<ptr1<<endl;  //It stores some random address

    int *ptr2=NULL;
    /*We assign NULL value to pointer to show that it doesnot
      point to any location.*/
    cout<<ptr2<<endl;  //It stores 0 in address 0x0.
    
    /*In ptr2,since it does not have any value inside the address
      it does not show error in code but while running the
      program it gives segmentation error*/
    cout<<*ptr2<<endl;  //segmentation fault.

    cout<<"Hello"<<endl; /*it will not print hello since error 
                           occured in printing value but before
                           statements are exicuted*/
    return 0;
}