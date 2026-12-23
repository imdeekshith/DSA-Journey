//Pick an element form unsorted part and place it in sorted part.
//Time complexity= O(n(square)).
#include<iostream>
using namespace std;
void SortedArray(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int InsertionSort(int *arr,int n){
    for(int i=1;i<n;i++){
        int cur=arr[i];
        int prev= i-1;
        while(prev>=0 && arr[prev]>cur){
            swap(arr[prev],arr[prev+1]);
            prev--;
        }
        arr[prev+1]=cur;   //write it don't miss.
    }
    SortedArray(arr,n);
}
int main()
{
    int arr[]={5,4,1,3,2};
    int n=sizeof(arr)/sizeof(int);
    InsertionSort(arr,n);
    return 0;
}