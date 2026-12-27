//Reverse an array 
//Time complexity= O(n).
#include<iostream>
using namespace std;
void PrintArr(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int Reverse(int *arr,int n){
    int rev[n];
    for(int i=0;i<n;i++){
        rev[i]=arr[n-i-1];
    }
    for(int i=0;i<n;i++){
        arr[i]=rev[i];
    }
    PrintArr(arr,n);
}
int main()
{
    int arr[]={4,3,7,1,9};
    int n=sizeof(arr)/sizeof(int);
    Reverse(arr,n);
    return 0;
}