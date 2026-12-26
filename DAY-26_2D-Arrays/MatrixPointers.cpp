#include<iostream>
using namespace std;
int main()
{
    int matrix[4][4]={{10,20,30,40},
                      {15,25,35,45},
                      {27,29,37,48},
                      {32,33,39,50}};
    cout<<matrix<<endl; //Prints the address of 1st row's 1st element
    cout<<matrix+1<<endl; //Prints the address of 2nd row's 1st element

    cout<<matrix<<"=="<<&matrix[0][0]<<endl;
    cout<<matrix<<"!="<<&matrix[0][1]<<endl;
    cout<<matrix+1<<"=="<<&matrix[1][0]<<endl;
    return 0;
}
//In 1D array difference b/w one element is 4 bytes.
//In 2D array difference b/w one row is considered so row=4 4*4= 16 bytes.