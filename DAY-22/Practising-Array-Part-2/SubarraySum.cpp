#include<iostream>
using namespace std;
void PrintSubarray(int *arr,int n){
    for(int start=0;start<n;start++){
        for(int end=start;end<n;end++){
            int cursum=0;
            for(int i=start;i<=end;i++){
                cursum += arr[i];
            }
            cout<<cursum<<", ";
        }
        cout<<endl;
    }
}
int main()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    PrintSubarray(arr,n);
    return 0;
}