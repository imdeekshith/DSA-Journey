#include<iostream>
using namespace std;
int main() 
{
    int a = 5;
    if (++a*5 <= 25) {    //false
        cout<<"Hello\n"; 
    } else {
        cout<<"Bye\n";     //this statement will be printed
    }
    return 0;
}
