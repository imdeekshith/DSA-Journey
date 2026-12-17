//Using two pointer method.
#include<iostream>
using namespace std;
void PrintArr(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main()
{
    int arr[]={3,7,5,8,2};
    int n=sizeof(arr)/sizeof(int);
    int start=0,end=n-1;
    while(start<end){
        int temp=arr[start]; 
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
    PrintArr(arr,n);
    return 0;
}
//Space complexity: O(1) since we don't use any extra space
//Time complexity: O(n) its acctualy O(n/2) since we ignore constant its O(n).
//We can also use swap(a,b) its inbuilt function.