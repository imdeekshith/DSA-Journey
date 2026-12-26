//Rowwise or Columnwise binary search.
//Time complexity= n(log(m)).
#include<iostream>
using namespace std;
void KeyIndex(int matrix[][4],int m,int n,int key){
    for(int i=0;i<m;i++){
        int start=0,end=n-1;

        while(start<=end){
            int mid=(start+end)/2;
            if(matrix[i][mid]==key){
                cout<<i<<","<<mid;   
                return ; 
            }else if(matrix[i][mid]>key){
                end=mid-1;
            }else{
                start=mid+1;
            }
        }
    }
    cout<<"Key is not found";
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