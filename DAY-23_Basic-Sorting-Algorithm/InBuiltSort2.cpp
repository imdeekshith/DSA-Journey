//For Descending Order- sort(start,end,greater<int>());
#include<iostream>
#include<algorithm>
using namespace std;
void Print(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int arr[8]={1,4,1,3,2,4,3,7};
    /*sort(arr, arr+8,greater<int>());
    Print(arr,8);*/ //all will get sorted.

    //specific ones get sorted
    sort(arr+2, arr+5,greater<int>());
    Print(arr,8);  //output= 1,4,3,2,1,4,3,7
    return 0;
}