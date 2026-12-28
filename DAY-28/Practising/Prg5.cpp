//Insertion Sort Algorithm.
//Pick an element in unsorted part and place it corectly in sorted part.
//Time complexity= O(n(square)).
#include<iostream>
using namespace std;
void PrintArr(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int InsertionSort(int *arr,int n){
    for(int i=1;i<n;i++){
        int cur=arr[i];
        int prev=i-1;
        while(prev>=0 && arr[prev]>cur){
            swap(arr[prev],arr[prev+1]);
            prev--;
        }
    }
    PrintArr(arr,n);
}
int main()
{
    int arr[]={5,4,1,3,2};
    int n=sizeof(arr)/sizeof(int);
    InsertionSort(arr,n);
    return 0;
}