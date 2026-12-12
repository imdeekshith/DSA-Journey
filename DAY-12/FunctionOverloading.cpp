//Multiple fuctions with same name with different parameters
#include<iostream>
using namespace std;
void sum(int a,int b){
    cout<<a+b<<endl;
}
void sum(double a,double b){
    cout<<a+b<<endl;
}
void sum(int a,int b,int c){
    cout<<a+b+c<<endl;
}

int main()
{
    sum(4,5);
    sum(2,9);
    sum(4.6,5.7);
    sum(5,7,4);
    return 0;
}