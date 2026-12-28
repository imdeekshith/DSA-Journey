//Water Trapping
//Time complexity= O(n).
#include<iostream>
#include<climits>
using namespace std;
void LeftRightMax(int *heights,int n){
    int leftMax[100000],rightMax[100000];
    leftMax[0]=heights[0];
    rightMax[n-1]=heights[n-1];
    for(int i=1;i<n;i++){
        leftMax[i]= max(leftMax[i-1],heights[i-1]);
    }
    for(int j=n-2;j>=0;j--){
        rightMax[j]= max(rightMax[j+1],heights[j+1]);
    }
    int waterTrap=0;
    for(int i=0;i<n;i++){
        int curWater= (min(leftMax[i],rightMax[i]))-heights[i];
        if(curWater>0){
            waterTrap += curWater;
        }
    }
    cout<<"Water Trapped:"<<waterTrap;
}
int main()
{
    int heights[]={4,2,0,6,3,2,5};
    int n=sizeof(heights)/sizeof(int);
    LeftRightMax(heights,n);
}