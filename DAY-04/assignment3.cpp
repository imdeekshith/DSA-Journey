#include<iostream>
using namespace std;
int main() 
{
    int x = 200, y = 50, z = 100;
    if(x > y && y > z){         //0 this one doesn't print
        cout << "Hello \n";
    }
    if(z > y && z < x){         //1 this one prints 
        cout << "C++ \n";
    }
    if((y+200) < x && (y+150) < z){   //0 this one doesn't print
        cout << "Hello C++ \n";
    }
    return 0;
}