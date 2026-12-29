//Reverse the given Char Array.
#include<iostream>
#include<cstring>
using namespace std;
void Reverse(char ch[],int n){
    int start=0,end=n-1;
    while(start<end){
        swap(ch[start],ch[end]);
        start++;
        end--;
    }
    cout<<ch<<endl;
}
int main()
{
    char ch[]="abcde";
    int n=strlen(ch);
    Reverse(ch,n);
    return 0;
}