#include<iostream>
using namespace std;

int main()

{
    string character;
    cout<<"enter character";
    cin>>character;


    if (character==  'a' || character ==  'e' || character == 'i' || character == 'o' || character == 'u')
    {
        cout<<"The alphabet is a Vowel";
    }
    else
    {
        cout << "The alphabet is a Consonant";
    }
    return 0;
}
