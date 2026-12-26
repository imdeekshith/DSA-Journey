#include<iostream>
using namespace std;
void Spiral(int matrix[][4],int m,int n){  /*Always remember while initializing matrix in functions
                                             always give the row or column value to it. */
    int srow=0,scol=0;
    int erow=m-1,ecol=n-1;
    while(srow<=erow && scol<=ecol){
        //Top
        for(int j=scol;j<=ecol;j++){
            cout<<matrix[srow][j]<<" ";
        }
        //Right
        for(int i=srow+1;i<=erow;i++){
            cout<<matrix[i][ecol]<<" ";
        }
        //Bottom
        for(int j=ecol-1;j>=scol;j--){
            if(srow==erow){   //this condition is for matrix2(odd) since its print again top value
                break;
            }
            cout<<matrix[erow][j]<<" ";
        }
        //Left
        for(int i=erow-1;i>=srow+1;i--){
            if(scol==ecol){  //we are in middle which is already printed by top.
                break;
            }
            cout<<matrix[i][scol]<<" ";
        }
        srow++;scol++;
        erow--;ecol--;
    }
    cout<<endl;
}
int main()
{
    int matrix1[4][4]={{1,2,3,4},
                      {5,6,7,8},
                      {9,10,11,12},
                      {13,14,15,16}};
    int m=4,n=4; 
    Spiral(matrix1,m,n);  
    
    int matrix2[3][4]={{1,2,3,4},
                      {5,6,7,8},
                      {9,10,11,12}};
    m=3,n=4; 
    Spiral(matrix2,m,n);  

    int matrix3[5][4]={{1,2,3,4},
                      {5,6,7,8},
                      {9,10,11,12},
                      {13,14,15,16},
                      {17,18,19,20}};
    m=5,n=4; 
    Spiral(matrix3,m,n); 
    return 0;
}