//Modified Brute Force Method
//Time complexity= O(n(square)).
#include<iostream>
#include<climits>
using namespace std;
void MaxSubarray(int *arr,int n){
    int maxSum=INT_MIN;
    for(int start=0;start<n;start++){
        int cursum=0;
        for(int end=start;end<n;end++){
            cursum += arr[end];
            maxSum= max(cursum,maxSum);
        }
    }
    cout<<"Maximum sub array="<<maxSum;
}
int main()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    MaxSubarray(arr,n);
    return 0;
}