//Linear Search without time complexity.
#include<iostream>
using namespace std;
int LinearSearch(int *arr,int n,int key){  /*We can write array like this 
                                             arr[] since its a pointer we 
                                             will write like *arr */
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            return i;
        }
    }
    return -1;
}
int main()
{
    int n,key;
    cout<<"Enter the number of elements:";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Enter the key:";
    cin>>key;
    cout<<LinearSearch(arr,n,key);
    return 0;
}