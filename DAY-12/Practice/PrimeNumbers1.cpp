#include<iostream>
using namespace std;
int Prime(int n){
    for(int i=2;i<=n;i++){
        int count=0;
        for(int j=2;j<i;j++){
            if(i%j==0){
                count++;
            }
        }
        if(count==0){
            cout<<i<<" ";
        }
    }
}
int main()
{
    int num;
    cout<<"Enter the number:";
    cin>>num;
    cout<<"Prime numbers from 2 to n:"<<Prime(num);
    return 0;
}