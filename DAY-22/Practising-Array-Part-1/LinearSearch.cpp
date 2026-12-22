//Time complexity= O(n).
#include<iostream>
using namespace std;
int LinearSearch(int *arr,int n,int key){
    for(int i=0;i<n;i++){
        if(key==arr[i]){
            return i;
        }
    }
    return -1;
}
int main()
{
    int arr[]={4,3,6,7,8,1};
    int n=sizeof(arr)/sizeof(int);
    int key=5;
    cout<<LinearSearch(arr,n,key)<<endl;
    return 0;
}