#include<iostream>
using namespace std;
int main()
{
    int num=10829,last;
    while(num>0){
        last=num%10;
        cout<<last;
        num=num/10;
    }
    return 0;
}