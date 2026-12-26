//Stair Case Method (1st col last element)
//Time complexity= O(m+n).
#include<iostream>
using namespace std;
void KeyIndex(int matrix[][4],int m,int n,int key){
    int col=0,row=m-1;
    while(col<n && row>=0){
        int start=matrix[row][col];
        if(start==key){
            cout<<row<<","<<col;
            return ;
        }else if(start<key){
            col++;
        }else{
            row--;
        }
    }
    cout<<"Element not found";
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