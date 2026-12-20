#include<iostream>
#include<climits> //to perform int max and int min
using namespace std;
void MaxSubarray(int *arr,int n){
    /*We cannot initialize the maxsum to 0 or any other value,so there is a terms called
      INT_MIN(for -infinity) to find max number and INT_MAX(+infinity) to find min number*/
    int MaxSum=INT_MIN;
    for(int start=0;start<n;start++){
        for(int end=start;end<n;end++){
            int CurSum=0;
            for(int i=start;i<=end;i++){
                CurSum+= arr[i];
            }
            MaxSum= max(MaxSum,CurSum);  /*Instead of if statement we can write this
                                           max is inbuilt function which is used to 
                                           compare maximum number in given 2 numbers.*/
            //for 3 numbers max(a,max(b,c));
        }
    }
    cout<<"Maximum Subarray sum ="<<MaxSum;
}
int main()
{
    int arr[]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    MaxSubarray(arr,n);
    return 0;
}
//Time complexity = O(n(cube)).