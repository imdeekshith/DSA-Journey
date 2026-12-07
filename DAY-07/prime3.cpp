#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int i,j,n,count;
    cout<<"Enter the n:";
    cin>>n;
    for(i=2;i<=n;i++){
        count=0;
        for(j=1;j<=i;j++){
            if(i%j==0){
                count++;
            }
        }
        if(count==2){
            cout<<i<<" ";
        }
    }
    return 0;
}