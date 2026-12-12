#include<iostream>
using namespace std;
char Character(char ch){
    if(ch=='z'){
        return 'a';
    }
    ch=ch+1;
    return ch;
}
int main()
{
    char ch;
    cout<<"Enter the character:";
    cin>>ch;
    cout<<Character(ch);
    return 0;
}