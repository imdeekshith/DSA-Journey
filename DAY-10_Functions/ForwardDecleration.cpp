#include<iostream>
using namespace std;

void sayHello();   //function declaration

int main()
{
    sayHello();    //function call(calling the function)
    return 0;
}

void sayHello(){         
    cout<<"Hello :)";
}

/*If we write the functions below the main function
 the program will not run because every function should
 be declared before main function so if we write function
 below main function the we can just declare it before main
 then the program will exicuted.This is known as forward 
 declaration*/