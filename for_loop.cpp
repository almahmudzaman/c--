#include<iostream>
using namespace std;
int main()

/*{
    int sum=0;
    for (int i=1; i<=300; i++)
    {
        sum=sum+i;
        cout<<"value of i is=  "<<i<<endl<<"sum is: "<<sum<<endl;
    }cout<<"\nsum= "<<sum<<endl;
}*/

{
    int x,sum;
    x=1 ,sum=0;

    for (x=100; x>=10; x--)
    {
        sum=sum+x;

        /*if(x==5)
            {break;}*/
        if(x==5)
        {continue;}
        cout <<"value of i is=  "<<x<<endl<<"sum is: "<<sum<<endl;
    }cout<<"\nsum= "<<sum<<endl;
}


