//Program to Find Transpose of a Matrix.
#include<iostream>
using namespace std;
void PrintArr(int arr[][2],int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
int Transpose(int arr[][3],int m,int n){
    int transpose[3][2];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            transpose[j][i]=arr[i][j];
        }
    }
    PrintArr(transpose,n,m);
}
int main()
{
    int arr[2][3]={{4,7,8},{8,8,7}};
    int  m = 2, n = 3;
    Transpose(arr,m,n);
    return 0;
}