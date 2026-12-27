//Print out the sum of the numbers in the second row of the “nums” array.
#include<iostream>
using namespace std;
int sumNum(int nums[][3],int m,int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum += nums[m][i];
    }
    return sum;
}
int main()
{
    int nums[3][3] = { {1,4,9}, {11,4,3}, {2,2,3} };
    int m=1,n=3;
    cout<<"Sum of numbers in second row:"<<sumNum(nums,m,n);
    return 0;
}