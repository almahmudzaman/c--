/*1.	A store owner wants to calculate the total cost of the items in a customer's shopping cart.
 Write a program that asks the user to input the prices and quantities of different items in the cart, and then calculate the total cost.*/

 #include <iostream>
 using namespace std;
 int main()
 {
     int m,n,o,p;

     cout<<"Number of items you want= ";
     cin>>m;

    for (int i = 1; i <=m; i++) {
        cout << "\nQuantities of item " << i<<"=" ;
        cin >> n;
        cout << "Prices of item " << i<<"=" ;
        cin >>o;
        p+= n * o;
    }

    cout << "\nThe total cost of your cart is: " << p << endl;

    return 0;
}

