#include<iostream>
using namespace std;

int main()

{
    char gender;
    cin >>gender;

    switch(gender)
    {
    case 'm':
        cout<<"Male"<<endl;
        break;

    case 'f':
        cout<<"Female"<<endl;
        break;

        default:
        cout <<"Invalid";

    }
}
