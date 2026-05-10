/*A shop will give a discount of 10% if the cost of the purchased quantity is more than 1000.
Ask the user for quantity. Suppose, one unit will cost 100. Judge and print total cost for the user.*/

#include<iostream>
using namespace std;

int main()

{
    int x,sum,total;

    cout<<"Number units= ";
    cin>>x;

    sum=100*x;

    if (x>1000)
    {
        total=sum-(sum*.10);
        cout << "Total Cost= "<<total;
    }
    else
    {
        cout<<"Total Cost= "<<sum;
    }

    return 0;
}
