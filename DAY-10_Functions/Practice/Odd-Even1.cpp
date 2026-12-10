#include<iostream>
using namespace std;

int OddEven(int n){
    if(n%2==0){
        cout<<"Even number";
    }else{
        cout<<"Odd number";
    }
}
int main()
{
    int num;
    cout<<"Enter the number:";
    cin>>num;
    int ans=OddEven(num);
    return 0;
}