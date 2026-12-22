#include<iostream>
using namespace std;
void Largest(int *arr,int n){
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<<"Largest number="<<max;
}
int main()
{
    int arr[]={3,6,2,5,9};
    int n=sizeof(arr)/sizeof(int);
    Largest(arr,n);
    return 0;
}