/*3.	Take any 3 integer numbers are input through the keyboard.
Write a program to find out the largest number among 3 numbers and whether the largest number is Even or Odd. (Using If-else)*/

#include <iostream>
 using namespace std;
 int main()
 {
     int m,n,o,s;
     cout <<"Number 1= ";
     cin>>m;

     cout <<"Number 2= ";
     cin>>n;

     cout <<"Number 3= ";
     cin>>o;

      if(m>n && m>o)
    {
        cout<<"The number 1 is largest"<<endl;
        s=m%2;
         if(s=0)
           {
                   cout<<"The number 1 is Even";
            }
        else
          {
                    cout<<"The number 1 is Odd";
          }

    }
    else if (n>o && n>m)
    {
        cout<<"The number 2 is largest"<<endl;
          s=n%2;
         if(s=0)
           {
                   cout<<"The number 2 is Even";
            }
        else
          {
                    cout<<"The number 2 is Odd";
          }
    }
    else
    {
        cout<<"The number 3 is largest"<<endl;
          s=o%2;
         if(s=0)
           {
                   cout<<"The number 3 is Even";
            }
        else
          {
                    cout<<"The number 3 is Odd";
          }
    }

 }
