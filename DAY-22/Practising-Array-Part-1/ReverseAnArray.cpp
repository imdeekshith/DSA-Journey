#include<iostream>
using namespace std;
int Reverse(int *arr,int n){
    int rev[n];
    for(int i=0;i<n;i++){
        rev[i]=arr[n-i-1];
    }
    for(int i=0;i<n;i++){
        arr[i]=rev[i];
    }
}
int main()
{
    int arr[]={3,7,2,5,9};
    int n=sizeof(arr)/sizeof(int);
    Reverse(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}