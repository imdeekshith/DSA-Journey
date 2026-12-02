#include<iostream>
using namespace std;
int main()
{
    int i,j,k,n;
    cout<<"Enter the no. of stars to be printed:";
    cin>>n;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            cout<<"*";
        }
        for(k=1;k<=n-i;k++){
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}