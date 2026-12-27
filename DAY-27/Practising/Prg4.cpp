//Print SubArrays.
//Time complexity= O(n(cube)).
#include<iostream>
using namespace std;
void SubArr(int *arr,int n){
    for(int start=0;start<n;start++){
        for(int end=start;end<n;end++){
           //cout<<"("<<start<<","<<end<<")"<<" ";
           for(int i=start;i<=end;i++){
                cout<<arr[i];
           }
           cout<<", ";
        }
        cout<<endl;
    }
}
int main()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    SubArr(arr,n);
    return 0;
}