//Pick the smallest from unsorted and put in the beginning.
//Time complexity= O(n(square)).
#include<iostream>
using namespace std;
void PrintArr(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int SelectionSort(int *arr,int n){
    for(int i=0;i<n-1;i++){
        int minInd=i;
        for(int j=i+1;j<n;j++){
            if(arr[minInd]>arr[j]){
                minInd=j;
            }
        }   
        swap(arr[i],arr[minInd]);
    }
    PrintArr(arr,n);
}
int main()
{
    int arr[]={3, 6, 2, 1, 8, 7, 4, 5, 3, 1};
    int n=sizeof(arr)/sizeof(int);
    SelectionSort(arr,n);
    return 0;
}