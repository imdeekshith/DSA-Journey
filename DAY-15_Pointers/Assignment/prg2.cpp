#include<iostream>
using namespace std;
void MultipleBy2(int &a,int &b,int &c){
    a *=2;
    b *=2;
    c *=2;
}
int main()
{
    int x=4,y=5,z=6;
    MultipleBy2(x,y,z);
    cout<<x<<" "<<y<<" "<<z<<endl;  //8 10 12
    return 0;
}