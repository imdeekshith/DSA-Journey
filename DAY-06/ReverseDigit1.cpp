#include<iostream>
using namespace std;
int main()
{
    int num=10829,res=0,last;
    while(num>0){
        last=num%10;
        res=res*10+last;
        num /=10;
    }
    cout<<"Reversed number:"<<res;
    return 0;
}