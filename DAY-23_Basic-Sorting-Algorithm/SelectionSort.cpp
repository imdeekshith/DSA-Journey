//Time Complexity= O(n(square)).Note: the best tc of selection sort is O(log(n)).
#include<iostream>
using namespace std;
void SortedArray(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int SelectionSort(int *arr,int n){
    for(int start=0;start<n-1;start++){
        int minInd=start;
        for(int end=start+1;end<n;end++){
                if(arr[minInd]>arr[end]){
                    minInd=end;
            }
        }
        swap(arr[start],arr[minInd]);
    }
    SortedArray(arr,n);
}
int main()
{
    int arr[]={5,4,1,3,2};
    int n=sizeof(arr)/sizeof(int);
    SelectionSort(arr,n);
    return 0;
}