#include<iostream>
using namespace std;

int main()

{
    int b=10;
    cout<< &b<<endl;

    float a=10.5;
    cout << &a<<endl;

    int *c= &b;
    cout <<"address of b in c="<< c<<endl;
    cout <<"value of b:"<<  *c<<endl;
    cout <<&c<<endl;
    return 0;
}
