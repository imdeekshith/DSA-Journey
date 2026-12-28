//Buy & Sell Stock (to find the maximum profit).
//Time complexity= O(n) and Space complexity= O(n).
#include<iostream>
#include<climits>
using namespace std;
void BuySellStock(int *prices,int n){
    int BestBuy[100000];
    BestBuy[0]=INT_MAX;
    for(int i=1;i<n;i++){
        BestBuy[i]= min(BestBuy[i-1],prices[i-1]);
    }
    int maxProfit=0;
    for(int i=0;i<n;i++){
        maxProfit= max((prices[i]-BestBuy[i]),maxProfit);
    }
    cout<<"Maximum Profit is:"<<maxProfit;
}
int main()
{
    int prices[]={7,1,5,3,6,4};
    int n=sizeof(prices)/sizeof(int);
    BuySellStock(prices,n);
    return 0;
}