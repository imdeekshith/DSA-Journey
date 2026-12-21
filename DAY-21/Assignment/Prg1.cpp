#include<iostream>
using namespace std;
bool isTwice(int *arr,int n){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                return true;
            }
        }
    }
    return false;
}
int main()
{
    int nums[]={1,2,3,1,4};
    int n=sizeof(nums)/sizeof(int);
    cout<<isTwice(nums,n);
    return 0;
}
//Time Complexity =O(n(square)).