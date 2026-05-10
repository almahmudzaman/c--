/*Write a C++ program to accept two integers and check whether they are equal or not.*/

#include<iostream>
using namespace std;

int main()
{
    int  x,y;

    cout <<"Number 1= ";
    cin>>x;

    cout <<"Number 2= ";
    cin>>y;

    if (x==y)
    {
        cout <<"Number 1 and Number 2 are equal";
    }
       else
       {
           cout<<"Number 1 and Number 2 are not equal";
       }
}
