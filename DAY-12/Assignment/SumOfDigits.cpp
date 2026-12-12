#include<iostream>
using namespace std;
int SumOfDigits(int n){
    int sum=0;
    while(n>0){
        sum=sum+(n%10);
        n=n/10;
    }
    return sum;
}
int main()
{
    int num;
    cout<<"Enter the number:";
    cin>>num;
    cout<<SumOfDigits(num);
    return 0;
}