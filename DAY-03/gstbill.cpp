#include<iostream>
using namespace std;
int main()
{
    float pencil,pen,eresor,bill,gst=0.18,gstbill;
    cout<<"Enter the amount of 3 items:";
    cin>>pencil>>pen>>eresor;
    bill=pencil+pen+eresor;
    gstbill= bill*gst;
    cout<<"Bill Amount including 18% gst:"<<gstbill;
    return 0;
}