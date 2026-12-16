#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number of elements:";
    cin>>n;
    int array[n];
    cout<<"Enter the elements:";
    for(int i=0;i<n;i++){
        cin>>array[i];
    }
    int max=array[0];
    for(int i=1;i<n;i++){
        if(max<array[i]){
            max=array[i];
        }
    }
    cout<<"Largest element:"<<max;
    return 0;
}