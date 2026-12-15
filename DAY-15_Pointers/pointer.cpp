#include<iostream>
using namespace std;
int main()
{
    int a=18;
    int *ptr1=&a;
    cout<<&a<<"="<<ptr1<<endl;
    
    float pi=3.14;
    float *ptr2=&pi;
    cout<<&pi<<"="<<ptr2<<endl;

    //Pointer inside pointer
    int b=45;
    int *ptr=&b;
    int **pptr=&ptr; /*to store address of pointer using 
                       pointer we need to give two stars"**"*/
    cout<<&b<<"="<<ptr<<endl;
    cout<<&ptr<<"="<<pptr<<endl;
    return 0;


}