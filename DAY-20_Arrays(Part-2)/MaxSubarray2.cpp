//Kadane's Algorithm (Dynamic Program)
#include<iostream>
#include<climits>
using namespace std;
int MaxSubarray(int *arr,int n){
    int MaxSum=INT_MIN,CurSum=0;
    for(int i=0;i<n;i++){
        CurSum+= arr[i];
        MaxSum= max(CurSum,MaxSum);
        if(CurSum<0){
            CurSum=0;
        }
    }
    cout<<"Maximum sum of subarry:"<<MaxSum;
}
int main()
{
    int arr[]={-1,-2,-3,-4};
    int n=sizeof(arr)/sizeof(int);
    MaxSubarray(arr,n);
    return 0;
}
//Time Complexity= O(n) it is the best one.