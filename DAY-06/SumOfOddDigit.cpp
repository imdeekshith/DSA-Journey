#include<iostream>
using namespace std;
int main()
{
    int num=12345,sum=0,last;
    while(num>0){
        if(num%2!=0){
            last=num%10;
            sum=sum+last;
            num=num/10;
        }else{
            num=num/10;
        }
    }
    cout<<"Sum of odd digits:"<<sum;
    return 0;
}