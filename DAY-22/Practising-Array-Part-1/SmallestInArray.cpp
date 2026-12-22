#include<iostream>
using namespace std;
void Smallest(int *arr,int n){
    int min=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    cout<<"Smallest number="<<min;
}
int main()
{
    int arr[]={3,6,2,5,9};
    int n=sizeof(arr)/sizeof(int);
    Smallest(arr,n);
    return 0;
}