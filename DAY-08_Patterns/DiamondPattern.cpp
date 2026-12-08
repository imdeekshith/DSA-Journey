#include<iostream>
using namespace std;
int main()
{
    int i,j,k,l,n;
    cout<<"Enter the n:";
    cin>>n;
    for(i=1;i<=n;i++){
        for(j=1;j<=n-i;j++){
            cout<<"  ";
        }
        for(k=1;k<=i;k++){
            cout<<"* ";
        }
        for(l=1;l<i;l++){
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=n;i>=1;i--){
        for(int j=0;j<n-i;j++){
            cout<<"  ";
        }
        for(int k=1;k<=i;k++){
            cout<<"* ";
        }
        for(int l=1;l<=i-1;l++){
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}