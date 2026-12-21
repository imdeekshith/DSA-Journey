#include<iostream>
#include<climits>
using namespace std;
void maxProfit(int *arr,int n){
    int bestBuy[100000];             /*We cannot initioalize an array inside the other function so 
                                we need to give the limit of it(arr[limit]correct , arr[]wronng).*/
    bestBuy[0]=INT_MAX;
    cout<<*bestBuy<<endl;  //21474836477 (+infinity)
    for(int i=1;i<n;i++){
        bestBuy[i]=min(bestBuy[i-1],arr[i-1]);
        cout<<bestBuy[i]<<" ";
    }
    cout<<endl;
    int maxProfit=0;
    for(int i=0;i<n;i++){
        int curProfit= arr[i]-bestBuy[i];
        maxProfit= max(maxProfit,curProfit);
    }
    cout<<""<<maxProfit<<endl;
}
int main()
{
    int prices[]={7,1,5,3,6,4};
    int n=sizeof(prices)/sizeof(int);
    maxProfit(prices,n);
    return 0;
}