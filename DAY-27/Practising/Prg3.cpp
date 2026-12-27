//Binary Search(Elements should be sorted).
//Time complexity= O(log(n)).
#include<iostream>
using namespace std;
int BinarySearch(int *arr,int n,int key){
    int start=0,end=n-1;
    while(start<=end){
        int mid=(start+end)/2;
        if(arr[mid]==key){
            return mid;
        }else if(arr[mid]<key){
            start=mid+1;
        }else{
            end=mid-1;
        }
    }
}
int main()
{
    int arr[]={2,4,6,8,10,12,14,16};
    int n=sizeof(arr)/sizeof(int);
    int key=8;
    cout<<BinarySearch(arr,n,key);
    return 0;
}