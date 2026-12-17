#include<iostream>
using namespace std;

/*void PrintArr(int nums[]){
    int n=sizeof(nums)/sizeof(int);
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
}*/

void PrintArr1(int nums[]){
    cout<<sizeof(nums);
}

void PrintArr2(int nums[],int n){
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    //PrintArr(arr); 
 /*It throws a warning "sizeof an array function parameter 
 will return sizeof int" that is 4 so n=1 in fun1 so it gives
 warning and prints only nums[0] that means only arr[0]element.*/
    PrintArr1(arr); //prints the pointer size (nums).
    PrintArr2(arr,n); /*so there for we need to pass both arr
    and number of elements to the function*/
    return 0;
}
