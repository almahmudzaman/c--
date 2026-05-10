/*A school has the following rules for the grading system:
    a. Below 25 - F
    b. 25 to 45 - E
    c. 45 to 50 - D
    d. 50 to 60 - C
    e. 60 to 80 - B
    f. Above 80 - A
Ask the user to enter marks and print the corresponding grade.*/


#include<iostream>
using namespace std;

int main()

{
    int x;

    cout<< "Your Marks= ";
    cin>>x;

    if(0<x && x<25)
    {
        cout<<"\n Grade= F";
    }

    else if(25<=x && 45>x)
    {
        cout<<"\n Grade= E";
    }

    else if(45<=x && 50>x)
    {
        cout<<"\n Grade= D";
    }

    else if(50<=x && 60>x)
    {
        cout<<"\n Grade= C";
    }

    else if(60<=x && 80>=x)
    {
        cout<<"\n Grade= E";
    }

    else if(80<x && 100>=x)
        {
            cout<<" Grade= A+";
        }

        else
        {
            cout<<"\n Invalid Input";
        }
}
