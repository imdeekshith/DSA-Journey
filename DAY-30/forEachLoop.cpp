#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str="hello world";
    //Method-1 for loop
    for(int i=0;i<str.length();i++){
        cout<<str[i]<<" ";
    }
    cout<<endl;
    //Method-2 foreach loop
    for(char ch : str){
        cout<<ch<<" ";
    }
    //we define a character ch in which all the index values of string is stored one by one.
    return 0;
}