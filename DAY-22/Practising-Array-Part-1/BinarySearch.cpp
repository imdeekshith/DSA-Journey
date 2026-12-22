//TO use binary search the elements must be sorted.
//Time complexity= O(log(n)) which is better than O(n).
#include<iostream>
using namespace std;
int BinarySearch(int *arr,int n,int key){
    int start=0,end=n-1;
    while(start<=end){
        int mid=(start+end)/2;
        if(arr[mid]==key)
            return mid;
        if(arr[mid]>key)
            end=mid-1;
        if(arr[mid]<key)
            start=mid+1;
    }
    return -1;
}
int main()
{
    int arr[]={2,3,5,6,8,9};
    int n=sizeof(arr)/sizeof(int);
    int key=6;
    cout<<"Key element found in="<<BinarySearch(arr,n,key);
    return 0;
}