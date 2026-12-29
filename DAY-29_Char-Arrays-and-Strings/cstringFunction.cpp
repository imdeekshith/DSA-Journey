//<cstring> function uses.
#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    //1.strcpy(destination,source)-to copy string from src to dest.
    char str1[100];
    /*str1="hello world";   we can't give value after declaration we should declare 
                            and initialize at once or else use strcpy() */
    strcpy(str1,"hello world");
    cout<<str1<<endl;           //hello world
    cout<<strlen(str1)<<endl;   //11

    char str2[]="hey";
    strcpy(str1,str2);
    cout<<str1<<endl;          //hey
    cout<<strlen(str1)<<endl;  //3

    //2.strcat(str1,str2)-to concatenate or to join str1 & str2.
    char str3[]="abc";
    char str4[]="xyz";
    strcat(str3,str4);
    cout<<str3<<endl;          //abcxyz
    cout<<strlen(str3)<<endl;  //6
    cout<<str4<<endl;          //xyz
    cout<<strlen(str4)<<endl;  //3  (value will be stored in first entered string in the function).

    //3.strcmp(str1,str2)-compare two strings based on values(-ve,+ve or 0).
    char str5[]="abc";
    char str6[]="abc";
    char str7[]="xyz";
    char str8[]="x";
    cout<<strcmp(str5,str6)<<endl;  //0  (both are same).
    cout<<strcmp(str5,str7)<<endl;  //-1 (str2>str1 so -ve).
    cout<<strcmp(str8,str5)<<endl;  //1  (str1>str2 so +ve).
    /*There is no connection b/w strlen in this function it checks the first char and
      which is greater according to that it returns +ve,-ve or 0.*/
    return 0;
}