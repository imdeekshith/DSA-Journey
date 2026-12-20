//Brute Force Method (in optimized way).
//Privious was also brute force only.
#include<iostream>
#include<climits>
using namespace std;
void MaxSubarray(int *arr,int n){
    int MaxSum=INT_MIN;
    for(int start=0;start<n;start++){
        int CurSum=0;
        for(int end=start;end<n;end++){
            CurSum+= arr[end];
            MaxSum=max(CurSum,MaxSum);
        }
    }
    cout<<"Maximum sum number in subarray="<<MaxSum;
}
int main()
{
    int arr[]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    MaxSubarray(arr,n);
    return 0;
}
//Time Complexity= O(n(square)) better than previous one.