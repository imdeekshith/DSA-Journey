#include<iostream>
using namespace std;
//pass by reference using reference variable
void ChangeA(int &param){
    param=45;
    cout<<param<<endl;
}
int main()
{
    int a=18;
    ChangeA(a);
    cout<<a<<endl;
    return 0;
}
/*Note-when ever we create reference variable we need to 
  initialize the value for it like int &b=a; */