/*6.	Write a program that calculates the sum of all the even numbers between 1 and a given number.
 For example, if the user inputs the number 10, the program should print out 30 (which is the sum of 2+4+6+8+10).*/


#include <iostream>
 using namespace std;
 int main()
 {
     int number,sum;
     cout<< "Number: ";
     cin>>number;

     for(int i=0; i<=number; i=i+2)
    {
        sum=sum+i;
        cout <<"\ni= "<<i<<endl;
        cout <<"sum: "<<sum<<endl;

    }
 }


