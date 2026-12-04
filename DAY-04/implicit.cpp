#include<iostream>
using namespace std;
int main()
{
    //bool->char->int->float->double
    //converting smaller datatype to larger datatype
    cout<<(10/3.0)<<endl;  //3.33333
    cout<<('A'+1)<<endl;   //66
    cout<<('A'-0)<<endl;   //65
    cout<<('Z'-0)<<endl;   //90
    cout<<('a'-0)<<endl;   //97
    cout<<('z'-0)<<endl;   //112
    return 0;
}