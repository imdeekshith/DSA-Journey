//Brute Force Method
//Time complexity= O(n(square)).
#include<iostream>
using namespace std;
void KeyIndex(int matrix[][4],int m,int n,int key){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(key==matrix[i][j]){
                cout<<"("<<i<<","<<j<<")";
            }
        }
    }
}
int main()
{
    int matrix[4][4]={{10,20,30,40},
                      {15,25,35,45},
                      {27,29,37,48},
                      {32,33,39,50}};
    int m=4,n=4;
    int key=33;
    KeyIndex(matrix,m,n,key);
    return 0;
}