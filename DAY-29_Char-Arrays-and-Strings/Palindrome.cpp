//Palindrome  (Leetcode-125).
#include<iostream>
#include<cstring>
using namespace std;
bool isPalindrome(char ch[],int n){
    int start=0,end=n-1;
    while(start<end){
        if(ch[start++]==ch[end--]){
            continue;
        }else{
            return false;
        }
    }
    return true;
}
int main()
{
    char ch[]="racecar";
    int n=strlen(ch);
    cout<<isPalindrome(ch,n);
    return 0;
}