#include<iostream>
using namespace std;

int sum(int a,int b=1){
    int sum=a+b;
    return sum;
}

int main()
{
    int s=sum(2);
    cout<<"Sum="<<s;
    return 0;
}
/*Default Parameter- suppose if we give two parameters in 
  function and in main function when we are calling the 
  function by passing arguments, if we give one argument then
  the function will show error and then we need to give value
  1 to 2nd parameter(int b=1) so if we give only one value 
  then automatically the other one will be considering 1 as
  its value and then the program runs.*/
  //Note- for 1st parameter we can't give 1 value.