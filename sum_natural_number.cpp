/*8.	Write a program that calculates the sum of the first n terms of the series 1 + 2 + 3 + ... + n.
The program should ask the user to enter the value of n, and then use a loop to calculate the sum.*/

#include <iostream>
 using namespace std;
 int main()
 {
     int number,sum;
     cout<< "Number: ";
     cin>>number;

     for(int i=1; i<=number; i+=1)
    {
        sum=sum+i;
        cout <<"\ni= "<<i<<endl;
        cout <<"sum: "<<sum<<endl;

    }
 }
