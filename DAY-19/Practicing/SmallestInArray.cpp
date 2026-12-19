#include<iostream>
using namespace std;
int Smallest(int *arr,int n){
    int min=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    return min;
}
int main()
{
    int arr[]={3,5,1,6,7};
    int n=sizeof(arr)/sizeof(int);
    cout<<Smallest(arr,n);
    return 0;
}