#include<iostream>
using namespace std;
int main()
{
    int age=19;
    char name='A';
    bool pass="True";
    float cgpa=8.9;
    double marks=99.99;
    cout<<age<<" "<<name<<" "<<pass<<" "<<cgpa<<" "<<marks<<endl;
    cout<<"Size of int:"<<sizeof(int)<<endl;
    cout<<"Size of char:"<<sizeof(char)<<endl;
    cout<<"Size of bool:"<<sizeof(bool)<<endl;
    cout<<"Size of float:"<<sizeof(float)<<endl;
    cout<<"Size of double:"<<sizeof(double)<<endl;
    return 0;
}