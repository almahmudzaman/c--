/*Write a C++ program to check whether a given number is even or odd*/

#include<iostream>
using namespace std;

int main()
{
    int  x;

    cout <<"Enter Number = ";
    cin>>x;

    if (x%2==0)
     {
         cout <<"\n The Number is Even";
     }
else
{
     cout <<"\n The Number is Odd";
}
}
