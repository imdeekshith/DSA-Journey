#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    //cin 
    char word[30];
    cout<<"Enter the word:";
    cin>>word;   //it ignores whitespaces after elements or character.
     
    cout<<"Your word was:"<<word<<endl;
    cout<<strlen(word)<<endl;

    //cin.getline(arrayname,sizeofarray,'.')
    char sentences[50];
    cout<<"Enter the sentences:";
    cin.getline(sentences,50,'*'); //'*' is dilimeter if we want to stop sentence in any particular syntax we can use it.

    cout<<"Your sentences was:"<<sentences<<endl;
    cout<<strlen(sentences)<<endl;

    //cout<<"Your sentence was:"<<sentences[0];
    return 0;
}