/*9.	Write a program that calculates the sum of the first n terms of the Fibonacci series (1, 1, 2, 3, 5, 8, ...).
The program should ask the user to enter the value of n, and then use a loop to calculate the sum.*/

#include<iostream>
using namespace std;
int main()
{
    int n,j,k,con,sum;
    j=1;
    k=0;
    con=1;
    sum=0;

    cout << "Enter the value of n: ";
    cin >> n;

    cout << "\nThe first " << n << " terms of the Fibonacci series = ";
    for (int i=1; i<n;i+=1)
    {
        con=j+k;
        sum=sum+con;
        j=k;
        k=con;
        cout << con<<",";

    }

    cout << "\n\nThe sum of the first " << n << " terms of the Fibonacci series = " << sum << "." << endl;
}
