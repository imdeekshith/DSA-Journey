#include<iostream>
using namespace std;
int sum(int a,int b){
    cout<<a+b<<endl;
}
double sum(double a,double b){  //Different parameters(valid)
    cout<<a+b<<endl;
}
int sum(int a,int b,int c){   //No. of parameters(valid)
    cout<<a+b+c<<endl;
}
double sum(int a,int b){   //Different return type but same parameters(not valid)
    cout<<a+b;
}
int main()
{
    sum(4,5);
    sum(3.5,6.7);
    sum(8,7,5);
    return 0;
}