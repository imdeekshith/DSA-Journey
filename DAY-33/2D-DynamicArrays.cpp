//int *arr = new int[size]; (Normal integer array).
//int **arr = new int*[size];  (Array of pointer(Integers Pointer Array)).
#include<iostream>
using namespace std;
int main()
{
    int rows,cols;
    cout<<"Enter the rows:";
    cin>>rows;
    cout<<"Enter the cols";
    cin>>cols;

    int* *matrix = new int*[rows];  //int **matrix is also correct.

    for(int i=0;i<rows;i++){
        matrix[i] = new int[cols];
    }

    //data store
    int x=1;
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            matrix[i][j] = x++;
            cout<<matrix[i][j]<<" ";   //   *(*(matrix+i)+j)
        }
        cout<<endl;
    }

    cout<<matrix[2][2]<<endl;        //9
    cout<<*(*(matrix+2)+2)<<endl;   //9
    return 0;
}