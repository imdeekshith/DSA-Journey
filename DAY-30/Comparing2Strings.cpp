#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str1="hello";
    string str2="world";
    cout<<(str1==str2)<<endl;  //0
    cout<<(str1!=str2)<<endl;  //1
    cout<<(str1<str2)<<endl;   //1 compares the first character of string 
    cout<<(str1>str2)<<endl;   //0
    return 0;
}