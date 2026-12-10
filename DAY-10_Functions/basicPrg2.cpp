#include<iostream>
using namespace std;
void printHello(){
    cout<<"Hello World!"<<endl;
}
void assistent(){
    printHello();
    cout<<"Work done";
}
int main()
{
    assistent();
    return 0;
}