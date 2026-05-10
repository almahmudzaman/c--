#include<iostream>
using namespace std;
int main()

{
    int sum;
    sum=0;

    for(int i=1; i<=100; i=i+2)
    {
        sum=sum+i;
        cout <<"\ni= "<<i<<endl;
        cout <<"sum: "<<sum<<endl;

    }

}
