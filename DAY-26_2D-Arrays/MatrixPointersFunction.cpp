#include<iostream>
using namespace std;
int PrintMat(int (*mat)[4],int m,int n){  //(*mat)[4] or mat[][4] both are same
    mat[0][0]=45;
    cout<<mat<<"=="<<&mat[0][0]<<endl;
    cout<<mat<<"!="<<&mat[0][1]<<endl;
    cout<<mat+1<<"=="<<&mat[1][0]<<endl;
    //Formula: mat[i][j]= *(*(mat+i)+j).
    cout<<*(*(mat+2)+2)<<endl;  //37
}
int main()
{
    int matrix[4][4]={{10,20,30,40},
                      {15,25,35,45},
                      {27,29,37,48},
                      {32,33,39,50}};
    int m=4,n=4;
    PrintMat(matrix,m,n);
    cout<<matrix[0][0];
    return 0; 
}