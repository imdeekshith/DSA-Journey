#include<iostream>
#include<string>
#include<cstring>
using namespace std;
int main()
{
    //Member functions of string
    string str="hello world";

    //str-object , . is operator and lenght-function
    //1.str.length()
    cout<<str.length()<<endl; //prints the length of string.

    //2.str.at(index)
    cout<<str[0]<<endl;      //h
    cout<<str.at(0)<<endl;   //h prints the character of index of the string
    
    //3.str.substr(startInd,size)
    cout<<str.substr(1,6)<<endl;  //ello w

    //4.str,find(word)
    string str1="I Love C++ Language and C++";
    cout<<str1.find("C++")<<endl;  //word starts from ind-7.
    cout<<str1.find("ZLove")<<endl;   //word not present random number.
    cout<<str1.find("C++",9)<<endl;  //ind-24
    /*normally it returns the first occurance word index but if we give dilimiter it 
      ignores the starting ind to the number given and finds after the given number.*/
    int ind=str1.find("XLove");
    cout<<ind<<endl;  /*-1 now it doesnot print the garbage value it prints -1 if 
                         the word does not exist in the string.*/
    return 0;
}