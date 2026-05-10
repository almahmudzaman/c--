/*Write a   c++program to find whether a given year is a leap year or not*/

#include<iostream>
using namespace std;

int main()
{
    int  x;

    cout <<"Enter Year= ";
    cin>>x;

    if ( x%4==0  &&   x%100!=0 )
    {
        cout<<"Leap Year";
    }
    else if ( x%400)
    {
        cout<<"Leap Year";
    }
    else
    {
        cout<<"Not Leap Year";
    }
}
