/*Vectors are like dynamic arrays that can resize dynamically at runtime.
  They are stored contiguously in memory.*/
//Note:It can change the size in runtime so its slightly behaves like dynamic arrays.
//Vectors are also known as sequence containers & it is also a part of STL.
/*Advantages of vector- In dynamic arrays allocation & deallocation is done by user but in 
  vectors we no need to allocate or deallocate memory because already it is present in STL.*/
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    //int arr[]={1,2}; Declaration of array.

    vector<int> vec1;  //Declaration of vector.
    cout<<vec1.size()<<endl;  //Initial size is zero.

    vector<int> vec2={1,2,3,4,5};  //Initialization and decalration of vector.
    cout<<vec2.size()<<endl;  //5

    vector<int> vec3(10,-1);  //For large numbers of elements.
    /*() part is know as fill constructor
      constructor is a function which is used to initialize an object.
      10 is size and -1 is initialize which we be studied further.*/
    cout<<vec3.size()<<endl;  //10

    //Printing values of vector
    for(int i=0;i<vec3.size();i++){
        cout<<vec3[i]<<" ";   // same as *(vec3+i)
    }
    return 0;
}