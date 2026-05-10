#include<iostream>
using namespace std;
int main()
{
   double i,j,k,con;
    j=1;
    k=0;
    con=0;

    for (i=0; i<50;i+=1)
    {
         cout <<con<<",";
        con=j+k;
        j=k;
        k=con;

    }
}
