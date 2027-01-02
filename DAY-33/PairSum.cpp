//Leetcode- 167.
#include<iostream>
#include<vector>
using namespace std;
vector<int> PairSum(vector<int> arr,int target){
    int st=0,end=arr.size()-1;
    vector<int> ans;
    while(st<end){
        int curSum=arr[st]+arr[end];
        if(curSum==target){
            ans.push_back(st);               //cout<<"["<<st<<","<<end<<"]";
            ans.push_back(end);
            return ans;                         
        }else if(curSum>target){
            end--;
        }else{
            st++;
        }
    }
    return ans;
}
int main()
{
    vector<int> vec={2,7,11,15};
    int target=9;
    vector<int> ans=PairSum(vec,target);
    cout<<ans[0]<<","<<ans[1];
    return 0;
}