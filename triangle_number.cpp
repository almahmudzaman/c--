#include<iostream>
using namespace std;
int main()
{
    int a,b;

    a=0;
    for (b=1; b<=200; b=b+1)
    {
        a=a+b;
        cout<<"Result " <<a <<endl;
        cout<<"\nValue= "<<b<<endl;
    }
}
