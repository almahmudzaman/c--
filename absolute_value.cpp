
/*Write a program to print the absolute value of a number entered by the user.*/


#include<iostream>
using namespace std;

int main()

{
    int x;

    cout<< "Enter Value= ";
    cin>>x;

    if (x>0)
    {
        cout << "Absolute Value= "<<x;

    }
    else
    {
        x=(-1*x);
        cout <<"Absolute Value= "<<x;
    }
    return 5;
}
