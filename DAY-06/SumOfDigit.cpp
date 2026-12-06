#include<iostream>
using namespace std;        //10829
int main()
{
    int num=10829,sum=0,last;
    while(num>0){
        last=num%10;
        sum=sum+last;
        num=num/10;
    }
    cout<<"Sum of digits:"<<sum;
    return 0;
}