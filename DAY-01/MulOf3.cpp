#include<iostream>        //mul of 3 in num b/w 10 to 50
using namespace std;
int main()
{
    for(int i=10;i<=50;i++){
        if(i%3==0){
            cout<<i<<" ";
        }
    }
    return 0;
}