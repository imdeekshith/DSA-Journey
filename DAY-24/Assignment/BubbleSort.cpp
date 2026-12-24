//Large element comes to end by swapping with adjacent.
//Time Complexity= O(n(square)).
#include<iostream>
using namespace std;
void PrintArr(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int BubbleSort(int *arr,int n){
    for(int i=0;i<n-1;i++){
        bool isSwap=false;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwap= true;
            }
        }
        if(!isSwap){  //isSwap == false
            return ;
        }
    }
    PrintArr(arr,n);
}
int main()
{
    int arr[]={3, 6, 2, 1, 8, 7, 4, 5, 3, 1};
    int n=sizeof(arr)/sizeof(int);
    BubbleSort(arr,n);
    return 0;
}
