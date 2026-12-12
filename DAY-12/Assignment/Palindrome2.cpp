#include<iostream>
using namespace std;
int reverse(int n){
    int res=0;
    while(n>0){
        int last=n%10;
        res=res*10+last;
        n=n/10;
    }
    return res;
}
bool isPalindrome(int num){
    int revNum=reverse(num);
    return revNum==num;
}
int main()
{
    int num;
    cout<<"Enter the number:";
    cin>>num;
    cout<<isPalindrome(num);
    return 0;
}