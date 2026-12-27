//Maximum sub array sum.
//Time complexity= O(n(square)).
#include<iostream>
#include<climits>
using namespace std;
void MaxSubArr(int *arr,int n){
    int maxSum=INT_MIN;
    for(int start=0;start<n;start++){
        int Cursum=0;
        for(int end=start;end<n;end++){
            Cursum +=arr[end];
            maxSum= max(maxSum,Cursum);
        }
    }
    cout<<"Maximum sub array sum:"<<maxSum;
}
int main()
{
    int arr[]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    MaxSubArr(arr,n);
    return 0;
}