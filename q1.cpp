#include<iostream>
using namespace std;
int main(){
    /*int counts = 9;
    for(int i= 0; i<counts;i++){
        cout<<"i: "<<i<<endl;
        for(int j = i; j<counts-3; j++){
            cout<<"    j: "<<j<<endl;
        }
    }
    */
    char ch[5] = {'H','E','L','L','O'};
    for(int i = 0;i<5;i++)
        {
        for(int j=0;j<=i;j++)
            {
                cout<<ch[j];
            }
        cout<<endl;
        }

    string ch[5] = {Hello,Eey,Love,Like,Own};
    for(int i = 0;i<5;i++)
        {
        for(int j=0;j<=i;j++)
            {
                cout<<ch[j];
            }
        cout<<endl;
        }
return 0;
}
