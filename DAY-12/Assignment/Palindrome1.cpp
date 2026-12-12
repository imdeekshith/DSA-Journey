#include<iostream>
using namespace std;
int Cal(int n){
    int rem,a,pow=100,sum=0;
    while(n>0){
        rem=n%10;
        n=n/10;
        a=rem*pow;
        sum=sum+a;
        pow=pow/10;
    }
    return sum;
}
void Palindrome(int n){
    if(Cal(n)==n){
        cout<<"Palindrome";
    }else{
        cout<<"Not a Palindrome";
    }
}
int main()
{
    int num;
    cout<<"Enter the number:";
    cin>>num;
    Palindrome(num);
    return 0;
}