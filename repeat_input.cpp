#include<iostream>
using namespace std;
int main()

{
    int x,y,sum;
    char exit;

    while(true)
    {
        cout <<"\nEnter numbers= ";
        cin>>x>>y;

        sum=x+y;
        cout <<"sum: "<<sum<<endl;
        cout<<"To exit press 'e' or continue press any key"<<endl;
        cout << "Press ";
        cin>>exit;
        if(exit == 'e')
        {
            break;
        }
    }
}
