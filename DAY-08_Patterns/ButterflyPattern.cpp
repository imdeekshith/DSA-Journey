#include<iostream>
using namespace std;
int main()
{
    int i,j,k,l,n;
    cout<<"Enter the n:";
    cin>>n;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            cout<<"* ";
        }
        for(k=1;k<=(n-i)*2;k++){
            cout<<"  ";
        }
        for(l=1;l<=i;l++){
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=n;i>=1;i--){
        for(int j=1;j<=i;j++){
            cout<<"* ";
        }
        for(int k=1;k<=(n-i)*2;k++){
            cout<<"  ";
        }
        for(int l=1;l<=i;l++){
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}