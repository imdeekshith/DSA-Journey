#include<iostream>
using namespace std;
int main()
{
    char ch='a';
    cout<<(int)ch<<endl;  //TO print ASCII value of character 'a'.
    //a-97 and A-65

    char ch1='A';
    char ch2='7';
    char ch3='@';
    char ch4='\n'; 

    char Ch='f';
    int pos= Ch-'a';
    cout<<pos<<endl;  //prints the position of character from a character.
    return 0;
}