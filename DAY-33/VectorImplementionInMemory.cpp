#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> vec={1,2,3,4};
    cout<<"Size:"<<vec.size()<<endl;          //4
    cout<<"Capacity:"<<vec.capacity()<<endl;  //4

    vec.push_back(5); //adds element in last part of vector
    cout<<"Size:"<<vec.size()<<endl;          //5
    cout<<"Capacity:"<<vec.capacity()<<endl;  //8

    vec.pop_back();  //deletes the last vector element.
    cout<<"Size:"<<vec.size()<<endl;          //4
    cout<<"Capacity:"<<vec.capacity()<<endl;  //8

    //Once capacity is doubled if we delete the element size changes but capacity remains same.
    return 0;
}