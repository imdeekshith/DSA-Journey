//Valid Anagram (Leetcode-242).
//Time complexity= O(m+n)==O(n).
#include<iostream>
#include<string>
#include<cstring>
using namespace std;
bool isAnagram(string str1,string str2){
    int n1=str1.length(),n2=str2.length();
    if(n1!=n2){
        cout<<"Not valid anagrams";
        return false;
    }
    int count[26]={0};
    for(int i=0;i<n1;i++){
        count[str1[i]-'a']++;
    }
    for(int i=0;i<n2;i++){
        int ind=str2[i]-'a';
        if(count[ind]==0){
            cout<<"Not valid anagrams";
            return false;
        }   
        count[ind]--;
    }
    cout<<"Valid Anagram";
    return true;
}
int main()
{
    string str1="anagram";
    string str2="nagaram";
    isAnagram(str1,str2);
    return 0;
}