#include<iostream>
#define PI 3.14
using namespace std;
int main()
{
    float r,area;
    cout<<"Enter the radius:";
    cin>>r;
    area= PI*r*r;
    cout<<"Area of circle:"<<area;
    return 0;
}