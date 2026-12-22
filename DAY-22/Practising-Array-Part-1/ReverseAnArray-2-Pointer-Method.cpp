//Time complexity=O(n) and Space complexity= O(n). [reverse an array program]
//Time complexity=O(n) and Space complexity=O(1). no extra array is used [using 2-pointer method]
#include<iostream>
using namespace std;
int Reverse(int *arr,int n){
    int start=0,end=n-1;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}
int main()
{
    int arr[]={3,5,1,7,9};
    int n=sizeof(arr)/sizeof(int);
    Reverse(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}