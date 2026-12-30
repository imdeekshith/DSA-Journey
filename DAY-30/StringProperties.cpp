#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str="hello";
    cout<<str<<endl;
    str="hello world"; /*this initializing value to literals after decalring is only 
                         allowed in string not in char arrays.*/
    cout<<str<<endl;

    string strr;
    //cin>>strr;           //you entered- hello world 
    //cout<<strr<<endl;  
                          /*it prints only hello because after space it 
                          ignores other characters like char arrays.*/
    //Mainly it happens because of cin, to overcome that we use getline(cin,stringname).
    string strg;
    getline(cin,strg);
    cout<<strg<<endl;
    //we can also pass delimiter to getline
    getline(cin,strg,'*');  //hi, how are you* i am fine
    cout<<strg<<endl;       //hi, how are you

    //we can also print the induvidual values of strings like char arrays.
    string st="deekshith";
    cout<<st[0]<<endl;  //d
    cout<<st[2]<<endl;  //e
    cout<<st[4]<<endl;  //s
    cout<<st[6]<<endl;  //i
    return 0;
}