#include<iostream>
using namespace std;
int BubbleSort(int *arr,int n){
    for(int i=0;i<n-1;i++){
        bool isSwap= false;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwap=true;
            }
        }
        if(!isSwap){  //isSwap==false 
            //array is already sorted.
            return ;
        }
    }
}
int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9,10};  /*O(1,1) //both loop runs one time and time complexity in
                                          already sorted array is O(1). */
    int n=sizeof(arr)/sizeof(int);
    return 0;
}