/*Take input of age of 3 people by the user and determine oldest and youngest among them*/


#include<iostream>
using namespace std;

int main()

{
    int x,y,z;

    cout<< "Age of people 1=";
    cin>>x;
    cout<< "Age of people 2=";
    cin>>y;
    cout<< "Age of people 3=";
    cin>>z;

    if(x<y)
    {
        if(x<z && y>z)
        {
            cout<< "\nPerson 1 is Youngest"<<endl;
            cout<< "\nPerson 2 is Oldest";

        }
        else if(x<z && z>y)
        {
            cout<< "\nPerson 1 is Youngest"<<endl;
            cout<< "\nPerson 3 is Oldest";
        }

        else
        {
            cout<< "\nPerson 3 is Youngest"<<endl;
            cout<< "\nPerson 2 is Youngest";
        }
    }
    else//y<x
    {
            if(y<z && x>z)
        {
            cout<< "\nPerson 2 is Youngest"<<endl;
            cout<< "\nPerson 1 is Oldest";

        }
        else if (y<z && z>x)
        {
            cout<< "\nPerson 2 is Youngest"<<endl;
            cout<< "\nPerson 3 is Oldest";
        }

        else
        {
            cout<< "\nPerson 3 is Youngest"<<endl;
            cout<< "\nPerson 1 is Youngest";
        }
    }

}
