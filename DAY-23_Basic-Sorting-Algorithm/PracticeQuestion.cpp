#include<iostream>
using namespace std;
void SortedArray(char *ch,int n){
    for(int i=0;i<n;i++){
        cout<<ch[i]<<" ";
    }
}
int InsertionSort(char *arr,int n){
    for(int i=1;i<n;i++){
        int cur=arr[i];
        int prev= i-1;
        while(prev>=0 && arr[prev]<cur){
            swap(arr[prev],arr[prev+1]);
            prev--;
        }
        arr[prev+1]=cur;   //write it don't miss.
    }
    SortedArray(arr,n);
}
int main()
{
    char ch[6]={'f','b','a','e','c','d'};
    int n=sizeof(ch)/sizeof(int);  // 1  and 6
    cout<<n<<" "<<sizeof(ch)<<endl;
    InsertionSort(ch,6);
    return 0;
}