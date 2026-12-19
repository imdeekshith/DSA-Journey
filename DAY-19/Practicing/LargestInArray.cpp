#include<iostream>
using namespace std;
int Largest(int *arr,int n){
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}
int main()
{
    int arr[]={3,5,1,6,7};
    int n=sizeof(arr)/sizeof(int);
    cout<<Largest(arr,n);
    return 0;
}