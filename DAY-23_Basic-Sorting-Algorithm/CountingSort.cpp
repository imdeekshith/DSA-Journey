//Use a frequency count of elements from min to max.
//this is specially for positive numbers or min-max range is low.
#include<iostream>
#include<climits>
using namespace std;
void SortedArray(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int CountSort(int *arr,int n){
    int freq[100000]={0};   //range
    int minVal=INT_MAX,maxVal=INT_MIN;
    for(int i=0;i<n;i++){
        minVal= min(minVal,arr[i]);
        maxVal= max(maxVal,arr[i]);
    }
    //1st step-O(n)
    for(int i=0;i<n;i++){
        freq[arr[i]]++;
    }
    //2nd step-O(range)= max-min
    for(int i=minVal,j=0;i<=maxVal;i++){
        while(freq[i]>0){
            arr[j++]=i;
            freq[i]--;
        }
    }
    SortedArray(arr,n);
}
int main()
{
    int arr[]={1,4,1,3,2,4,3,7};
     int n=sizeof(arr)/sizeof(int);
    CountSort(arr,n);
}