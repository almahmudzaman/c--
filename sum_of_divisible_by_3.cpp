/*7.	Write a program that calculates the sum of all the numbers divisible by 3 between 1 and a given number.
For example, if the user inputs the number 9, the program should print out 18 (which is the sum of 3+6+9)*/

#include <iostream>
 using namespace std;
 int main()
 {
     int x,y;
     cout<< "Number: ";
     cin>>x;

     for(int n=0; n<=x; n+=3)
    {
        y=y+n;
        cout <<"\nn= "<<n<<endl;
        cout <<"sum: "<<y<<endl;

    }
 }

