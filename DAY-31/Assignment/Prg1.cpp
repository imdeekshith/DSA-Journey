//Count how many times lowercase vowels occurred in a String entered by the user.
#include<iostream>
#include<string>
#include<cstring>
using namespace std;
void vowels(string str){
    int count=0;
    for(int i=0;i<str.length();i++){
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
            count++;
        }
    }
    cout<<"No. of times vowels occured:"<<count;
}
int main()
{
    string str="hello world";
    vowels(str);
}