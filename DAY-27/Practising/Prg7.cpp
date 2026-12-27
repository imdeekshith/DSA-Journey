//Maximum sub array sum.
//Time complexity= O(n). "Kadene's Algorithm".
#include<iostream>
#include<climits>
using namespace std;
void MaxSubArr(int *arr,int n){
    int maxSum=INT_MIN;
    int Cursum=0;
    for(int i=0;i<n;i++){
        Cursum += arr[i];
        if(Cursum<0){
            Cursum=0;
        }
        maxSum= max(maxSum,Cursum);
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