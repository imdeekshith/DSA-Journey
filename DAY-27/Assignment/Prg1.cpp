//Print the number of all 7’s that are in the 2d array.
//We cannot use bs since array is not sorted.
#include<iostream>
using namespace std;
int Print7(int arr[][3],int m,int n,int key){
    int count=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j]==key){
                count +=1;
            }
        }
    }
    return count;
}
int main()
{
    int arr[2][3]={{4,7,8},{8,8,7}};
    int  m = 2, n = 3;
    int key=7;
    cout<<Print7(arr,m,n,key);
    return 0;
}