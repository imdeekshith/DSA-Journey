//Brute Force Method
//Time complexity= O(n(cube)).
#include<iostream>
#include<climits>
using namespace std;
void MaxSubarray(int *arr,int n){
    int maxSub=INT_MIN;
    for(int start=0;start<n;start++){
        for(int end=start;end<n;end++){
            int cursum=0;
            for(int i=start;i<=end;i++){
                cursum += arr[i];
                maxSub= max(cursum,maxSub);
            }
            cout<<cursum<<", ";
        }
        cout<<endl;
    }
    cout<<"Maximum sub array="<<maxSub;
}
int main()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    MaxSubarray(arr,n);
    return 0;
}