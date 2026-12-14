#include<iostream>
using namespace std;
int DecToBin(int decNum){
    int n=decNum,binNum=0,pow=1;
    while(n>0){
        int last=n%2;
        binNum += last*pow;
        pow *=10;
        n /=2;
    }
    return binNum;
}
int main()
{
    int num;
    cout<<"Enter the decimal number:";
    cin>>num;
    cout<<"Binary number="<<DecToBin(num);
    return 0;
}