//Maximum sum of sub array.
//Time complexity= O(n(cube)).
#include<iostream>
#include<climits>
using namespace std;
void MaxSubArr(int *arr,int n){
    int maxSum=INT_MIN; 
    for(int start=0;start<n;start++){
        for(int end=start;end<n;end++){
            int Cursum=0;
            for(int i=start;i<=end;i++){
                Cursum +=arr[i];
            }
            maxSum= max(maxSum,Cursum);  
        }
    }
    cout<<"Maximun sub array sum:"<<maxSum;
}
int main()
{
    int arr[]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    MaxSubArr(arr,n);
    return 0;
}