//Reverse an Array
//Time complexity= O(n) and space complexity is O(1).
#include<iostream>
using namespace std;
void PrintArr(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int Reverse(int *arr,int n){
    int start=0,end=n-1;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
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