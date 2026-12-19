//Note:The elements entered to the array is to be sorted.
#include<iostream>
using namespace std;
int BinarySearch(int *arr,int n,int key){
    int start=0,end=n-1,mid;
    while(start<=end){
        mid=(start+end)/2;
        if(arr[mid]==key)
            return mid;
        if(arr[mid]<key)
            start=mid+1;
        if(arr[mid>key])
            end=mid-1;
    }
    return -1;
}
int main()
{
    int n,key;
    cout<<"Enter the number of elements:";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Enter the key:";
    cin>>key;
    cout<<BinarySearch(arr,n,key);
    return 0;
}