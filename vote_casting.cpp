/*Write a   c++program to read the age of a candidate and determine whether it is eligible for casting his/her own vote*/

#include<iostream>
using namespace std;

int main()
{
    int  x;

    cout <<"Enter Candidate Age = ";
    cin>>x;

    if(x>=18)
    {
        cout<< "The Candidate is eligible for Vote";
    }
    else
    {
         cout<< "The Candidate is not eligible for Vote";
    }
}
