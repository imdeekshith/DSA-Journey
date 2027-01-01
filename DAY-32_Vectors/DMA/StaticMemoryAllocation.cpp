#include<iostream>
using namespace std;
void func(){
    int arr[100]={1,2,3,4,5};
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
    return ;
}
int main()
{
    func();
    //cout<<arr[0]<<endl;
    /*it shows error because in static memory allocation functions and theier variables
     are stored in stack so arr is present in func() when it is called by main 
     function it goes to func() stack and completes its task and again comes to main
     function but main function does not have the access of the fun() variables.*/
     return 0;
}
//Static memory allocation- memory allocation takes place in stack.