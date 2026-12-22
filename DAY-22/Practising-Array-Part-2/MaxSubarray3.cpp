//Kadene's Algorithm.
//Time complexity= O(n).
#include<iostream>
#include<climits>
using namespace std;
void MaxSubarray(int *arr,int n){
    int maxSum=INT_MIN,cursum=0;
    for(int i=0;i<n;i++){
        cursum += arr[i];
        maxSum= max(cursum,maxSum);
        if(cursum<0){
            cursum=0;
        }
    }
    cout<<"Maximum sub array="<<maxSum;
}
int main()
{
    int arr[]={-1,-2,-3,-4};
    int n=sizeof(arr)/sizeof(int);
    MaxSubarray(arr,n);
    return 0;
}