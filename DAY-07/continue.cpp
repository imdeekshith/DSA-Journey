#include<iostream>
using namespace std;
int main()
{
    int i;
    for(i=0;i<=10;i++){
        if(i==3){
            continue;     /*when i is 3 it will skip the below 
                           cout statement and again go back to
                           the loop*/
        }
        cout<<i<<" ";
    }
    return 0;
}
//difference b/w break and continue
/*in break it will come out of statement but in continue it
  will skip the statement*/