/*5.	A weather station wants to calculate the average temperature and humidity over a certain period (5 days).
Write a program that asks the user to input the temperature and humidity readings for five days and calculate rates for the average temperature and humidity.*/


#include <iostream>
 using namespace std;
 int main()
 {
     int x,y,days,sumx, sumy;

     float avgx, avgy;

     days=5;
     sumx=0;
     sumy=0;

     for ( int i=1;  i<=days;  i++)
     {
         cout << "Please Enter Temperature day "<<i<<": ";
             cin >>x;
             sumx+=x;
     }

     avgx=static_cast<double>(sumx)/days;
      cout <<"\nAvarage Temperature is=" <<avgx<<endl;

      for ( int i=1;  i<=days;  i++)
     {
         cout << "Please Enter Humidity day"<<i<<": ";
             cin >>y;
             sumy+=y;
     }

     avgy=(static_cast<double>(sumy)/days);
      cout <<"\nAvarage Humidity is=" <<avgy<<endl;
 }
