#include<iostream>
using namespace std;
void PrintArr(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main()
{
    int arr[]={4,3,2,6,5};
    int n=sizeof(arr)/sizeof(int);
    int copyArr[n];
    for(int i=0;i<n;i++){
        int j=n-i-1;
        copyArr[i]=arr[j];
    }
    for(int i=0;i<n;i++){
        arr[i]=copyArr[i];
    }
    PrintArr(arr,n);
    return 0;
}