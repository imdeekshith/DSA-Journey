#include<iostream>
using namespace std;
void funcInt(){ //for normal interger
    int *ptr = new int;
    *ptr=5;
    cout<<*ptr<<endl;
    delete ptr;    
}
void funcArr(){  //for array
    int size;
    cin>>size;

    int *ptr = new int[size];
    int x=1;

    for(int i=0;i<size;i++){
        ptr[i]=x;
        cout<<ptr[i]<<" ";
        x++;
    }
    delete [] ptr;  //free space
}
int main()
{
    funcInt();
    funcArr();
   
    /*1.int[size]- this is the dynamic memory allocation which is created in heep.
      2.int *ptr- this pointer is created in func() but it points to the memory
        allocation which is in heep.
      3.Note- both func() and main function are created in stack but the int[size]
        is dynamic memory allocation which is created in heep so if we preform the 
        fun() then stack will be empty but the heep stores the arr.
      4.The arr which is created in heep should be deleted by user after performing 
        the func() by using delete.
      5.If we don't delete the arr after performing the func() it will lead to a 
        memory leak(which creates problem).*/
}