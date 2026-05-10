#include<iostream>
using namespace std;

int main()

{

            int i = 1;
            while (i < 10)
            {
                cout<<"The value of i is: " <<i<<endl;
                i = i + 1;
            }


            int j = 0;
            while (j<11)
            {
                cout<<"Value of j is: " << j<<endl;
                j = j + 1;
                if (j > 8)
                    break;
            }

            int k=0;
              while (k <10)
            {
                if (k== 5)
                {
                    continue;
                }

                cout<<"Value of k is: " << k<<endl;
                k++;
            }

    return 0;
}
