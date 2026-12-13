#include<iostream>
using namespace std;
int reverse(int n){
    int rev=0;
    while(n>0){
        int last=n%10;
        rev=rev*10+last;
        n=n/10;
    }
    return rev;
}
bool isPalindrome(int n){
    int revnum=reverse(n);
    return n==revnum;
}
int main()
{
    int n;
    cout<<"Enter the n:";
    cin>>n;
    cout<<isPalindrome(n);
    return 0;
}