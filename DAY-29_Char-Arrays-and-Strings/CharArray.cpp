#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    char str[]={'c','o','d','e','\0'}; //we call this as character array.
    cout<<str<<endl;    //code
    /*but in code sometimes we write-
      "hello world"(we don't need to write \0 at last for string).
      "deekshith" this are string literals
      literals- it is anything which value is fixed(like constants).*/

    char arr[5]={'a','b','c','d','e'};
    cout<<arr[0]<<endl;   //a
    cout<<arr<<endl;    /*abcde@   here @ is garbage value so we need to give \0 at end
                                   because char arr is used to print string*/
    cout<<*arr<<endl;  //a
    cout<<*arr+1<<endl;  //98(b) but it prints number.
    cout<<&arr<<endl;   //0x60feeb
    
    //Creation & Output of Character Array
    char work[]="code";
    char work1[5]="code"; //we need to declare a 1 size more so last byte can store \0.
    //char work2[4]="code"; the string shows error in this case.
    cout<<strlen(work)<<endl; //To calculate the length of the string(4).
    //it will not consider the \0 part in length.
    return 0;
}