/*Input: s1 = "bank", s2 = "kanb"
  Output: true */
#include<iostream>
#include<string>
#include<cstring>
using namespace std;
bool isTrue(string str1,string str2){
    int n1=str1.length();
    int n2=str2.length();
    int start=0,end=n2-1;
    while(start<end){
        swap(str2[start],str2[end]);
        start++;end--;
    }
    if(str1==str2){
        return true;
    }
    return false;
}
int main()
{
    string str1="bank",str2="knab";
    cout<<isTrue(str1,str2);
    return 0;
}