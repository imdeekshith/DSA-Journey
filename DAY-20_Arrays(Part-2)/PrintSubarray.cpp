//Subarray is continous part of an array.
#include<iostream>
using namespace std;
void PrintSubArray(int *arr,int n){
    for(int start=0;start<n;start++){     
        for(int end=start;end<n;end++){
            //cout<<" ("<<start<<","<<end<<") ";  //To print only the index of the elements.
            for(int i=start;i<=end;i++){
                cout<<arr[i];
            }
            cout<<", ";
        }
        cout<<endl;
    }
}
int main()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    PrintSubArray(arr,n);
    return 0;
}
//Time complexity: all three loops run n times so TC= O(n(cube)).
  