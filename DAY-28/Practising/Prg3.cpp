//Bubble Sort Algorithm.
//Large element comes to end by swapping adjacent elements.
//Time complexity= O(n(square)).
#include<iostream>
using namespace std;
void PrintArr(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int BubbleSort(int *arr,int n){
    for(int i=0;i<n-1;i++){
        bool isSwap=false;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwap=true;
            }
        }
        if(!isSwap){
            return ;
        }
    }
    PrintArr(arr,n);
}
int main()
{
    int arr[]={5,4,1,3,2};
    int n=sizeof(arr)/sizeof(int);
    BubbleSort(arr,n);
    return 0;
}