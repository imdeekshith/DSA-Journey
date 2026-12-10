#include<iostream>
using namespace std;

int sum(int a,int b){ //a & b are parameters
    int sum=a+b;
    return sum;
}

int diff(int a,int b){
    int diff=a-b;
    return diff;
}

int main(){
    int s=sum(2,4);    //2 & 4 are arguments
    cout<<"Sum="<<s<<endl;
    int d=diff(4,2);
    cout<<"Diff="<<d<<endl;
    //or 
    sum(5,5); //sum is calculated to print it we need to use cout
    diff(5,2);
    return 0;
}
//Parameters - are the variables which can store any values.
//Arguments - are the fixed values through which functions performs.
