#include<iostream>
using namespace std;
int ReverseArray(int *arr,int n){
    int reverse[n];
    for(int i=0;i<n;i++){
        reverse[i]=arr[n-i-1];
    }
    for(int i=0;i<n;i++){
        arr[i]=reverse[i];
    }
}
int main()
{
    int arr[]={3,2,5,6,7};
    int n=sizeof(arr)/sizeof(int);
    ReverseArray(arr,n);
    cout<<"Reverse array is:";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}