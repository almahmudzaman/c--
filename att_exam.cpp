/*4.	A student will not be allowed to sit for an exam if his/her attendance is less than 80%.
Take the following input from the user
a.	Number of classes held.
b.	Number of classes that were attended by the student.
Find out the attendance percentage for the student and show if the student will be allowed to sit for the exam or not. (Using If-else)*/



#include <iostream>
 using namespace std;

 int main()

 {
     int x,y;
     double p;
     cout <<"Number of classes held= ";
     cin>> x;

     cout <<"\nNumber of classes Attended = ";
     cin>> y;

     p=((y*100)/x);

     cout<<"\nPercentage of class Attendance= "<<p;
     cout<<"%"<<endl<<endl;

     if (p>80)
     {
         cout <<"Student is allowed to sit in Exam";
     }

     else
     {
         cout <<"Student is not allowed to sit in Exam";
     }
 }
