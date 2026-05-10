/*A company decided to give a bonus of 5% to the employee if his/her year of service is more than 5 years.
Ask users for their salary and year of service and print the net bonus amount.*/

#include<iostream>
using namespace std;

int main()

{
    int e,s,b,total;

    cout<<"Year of service= ";
    cin>>e;

    cout<<"\nAmount of Salary= ";
    cin>>s;

    if (e>5)
    {
        total=12*s;
        b= (0.05*total);

        cout <<"Obtain Bonus= "<<b;
    }
    else
    {
        cout <<"No Bonus";
    }
}
