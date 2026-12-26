//Time complexity= O(n).
#include<iostream>
using namespace std;
void DiagonalSum(int matrix[][3],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum += matrix[i][i];
        if(i != n-i-1){      // for middle 1==1 so it will not add it again.
            sum += matrix[i][n-i-1];
        }
    }
    cout<<"sum="<<sum<<endl;
}
int main()
{
    int matrix1[4][4]={{1,2,3,4},
                      {5,6,7,8},
                      {9,10,11,12},
                      {13,14,15,16}};
    int n=4; 
    //DiagonalSum(matrix1,n);

    int matrix2[3][3]={{1,2,3},
                       {4,5,6},
                       {7,8,9}};
    n=3;
    DiagonalSum(matrix2,n);
    return 0;
}