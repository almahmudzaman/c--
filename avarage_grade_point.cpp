/*2.	A school wants to calculate the average grade of 5 students in a class.
Write a program that asks the user to input the grades of 5 students in a class, and then calculate the average grade.*/


#include <iostream>
 using namespace std;
 int main()
 {
     int m;
     float n,p,o;
     m=5;
     o=0;

         for ( int i=1;  i<=m;  i++)
         {
             cout << "Please Enter Grade "<<i<<": ";
             cin >>n;
             o+=n;

     }
     p=static_cast<double>(o)/m;

     cout <<"\nAvarage Grade is=" <<p<<endl;

 }
