/*A student will not be allowed to sit in an exam if his/her attendance is less than 75%.Take the following input from the user Number of classes held.
 A number of classes attended. And the print percentage of class attended Is student is allowed to sit in exam or not.*/

 #include <iostream>
 using namespace std;

 int main()

 {
     int x,y;
     double p;
     cout <<"Number of Total Class= ";
     cin>> x;

     cout <<"\nNumber of classes Attended= ";
     cin>> y;

     p=((y*100)/x);

     cout<<"\nPercentage of class Attendance= "<<p;
     cout<<"%"<<endl<<endl;

     if (p>75)
     {
         cout <<"Student is allowed to sit in Exam";
     }

     else
     {
         cout <<"Student is not allowed to sit in Exam";
     }
 }
