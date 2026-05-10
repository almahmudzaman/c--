//Take values of length and breadth of a rectangle from the user and check if it is square or not.


#include<iostream>
using namespace std;

int main()

{
    int x,y;

    cout<< "Length of a rectangle=";
    cin>>x;
    cout<<"Breadth of a rectangle=";
    cin>>y;

    if(x==y)
    {
        cout<<"The rectangle is Square";
    }
    else
    {
        cout<<"The rectangle is not Square";
    }

    return 0;
}
