#include<iostream>
using namespace std;
int BinToDec(int binNum){
    int n=binNum,decNum=0,pow=1;
    while(n>0){
        int last=n%10;
        decNum += last*pow;
        pow *= 2;
        n=n/10;
    }
    return decNum;
}
int main()
{
    int num;
    cout<<"Enter the binary number:";
    cin>>num;
    cout<<"Decimal number="<<BinToDec(num);
    return 0;
}