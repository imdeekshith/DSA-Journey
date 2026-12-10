#include<iostream>
using namespace std;

bool isEven(int n){
    if(n%2==0){
        return true;
    }else{
        return false;
    }
}
int main()
{
    int num;
    cout<<"Enter the number:";
    cin>>num;
    int ans=isEven(num);
    cout<<"Ans="<<ans;
    return 0;
}