//Convert to Upper case.
#include<iostream>
#include<cstring>
using namespace std;
void toUpper(char word[],int n){
    for(int i=0;i<n;i++){
        if(word[i]>='A' && word[i]<='Z'){  //upper
            continue;
        }else{                             //lower
            int pos=word[i]-'a';
            word[i]='A'+pos;
        }
    }
    cout<<word<<endl;
}
int main()
{
    char word[]="ApPle";
    int n=strlen(word);
    toUpper(word,n);
    return 0;
}