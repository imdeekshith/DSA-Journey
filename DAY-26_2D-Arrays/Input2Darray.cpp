#include<iostream>
using namespace std;
int main()
{
    int arr[3][4];
    int m=3,n=4;
    cout<<"Enter the elements:";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[m][n];
        }
    }
    return 0;
}