#include <iostream>

using namespace std;
int main()
{
    int menu;

    cout << "------------------------------------------" << endl;
    cout  << "|            Ordering System            |" << endl;
    cout << "------------------------------------------" << endl;

    cout << endl << "Pick Your Menu " << endl;
    cout << "1. Menu" << endl;
    cout << "2. Desserts" << endl;

    cout << endl << "------------------------------------------" << endl;
    cout << "Please Choose (Enter 1/2):";
    cin >> menu;
    cout << "------------------------------------------" << endl << endl;

    cout << endl << "------------------------------------------";

    if (menu == 1) {

        cout << endl << "                   Menu                   " << endl;
        cout << "------------------------------------------" << endl;
        cout << "|      Item         |         Price      |" << endl;
        cout << "------------------------------------------" << endl;

        cout << "|1. Fried Chicken w/ rice          $60.00|";
        cout << endl << "|2. Porkchop w/ rice               $60.00|";

        cout << endl << "------------------------------------------" << endl;

        int menuchoice;

        cout << endl << "Please enter your Menu (Enter 1/2): ";
        cin >> menuchoice;

        if (menuchoice == 1) {

            cout << endl << "------------------------------------------" << endl;
            cout << "Your Order is Fried Chicken w/ Rice" << endl;

            double cash, change;
            cout << "Please enter your cash : $";
            cin >> cash;

            change = cash - 60;
            cout << endl << "------------------------------------------" << endl;
            cout << "Your Change is: $" << change  << endl;
            cout << "Thank You For Ordering";
            cout << endl << "------------------------------------------" << endl;

        }

        else if (menuchoice == 2) {

            cout << endl << "------------------------------------------" << endl;
            cout << "Your Order is Porkchop w/ rice" << endl;

            double cash, change;
            cout << "Please enter your cash: $";
            cin >> cash;

            change = cash - 60;
            cout << endl << "------------------------------------------" << endl;
            cout << "Your Change is: $" << change  << endl;
            cout << "Thank You For Ordering" << endl;
            cout << "------------------------------------------" << endl;

        }

        else {
            cout << endl << "------------------------------------------" << endl;
            cout << "Your Order is Invalid" << endl;
            cout << "------------------------------------------" << endl;
        }
    }

    else if (menu == 2) {
         cout << endl << "                 Dessert                 " << endl;
        cout << "------------------------------------------" << endl;
        cout << "|      Item         |         Price      |" << endl;
        cout << "------------------------------------------" << endl;

        cout << "|1. Cake                           $45.00|";
        cout << endl << "|2. Salad                         $100.00|" << endl;
        cout << "------------------------------------------" << endl;

        int menuchoice;

        cout << endl << "Please Choose Your Dessert (Enter 1/2): ";
        cin >> menuchoice;

        if (menuchoice == 1) {

            cout << endl << "------------------------------------------" << endl;
            cout << "Your Order is Cake" << endl;

            double cash, change;
            cout << "Please enter your cash: $";
            cin >> cash;

            change = cash - 45;

            cout << endl << "------------------------------------------" << endl;
            cout << "Your Change is: $" << change << endl;
            cout << "Thank You For Ordering" << endl;
            cout << "------------------------------------------" << endl;

        }

        else if (menuchoice == 2) {

            cout << endl << "------------------------------------------" << endl;
            cout << "Your Order is Salad" << endl;

            double cash, change;
            cout << "Please enter your cash: $";
            cin >> cash;

            change = cash - 100;
            cout << endl << "------------------------------------------" << endl;
            cout << "Your Change is: $" << change  << endl;
            cout << "Thank You For Ordering" << endl;
            cout << "------------------------------------------" << endl;

        }

        else {
            cout << endl << "------------------------------------------" << endl;
            cout << endl << "Your Order is Invalid" << endl;
            cout << endl << "------------------------------------------" << endl;
        }
    }
    else {
        cout << endl << "Your Order is Invalid" << endl;
        cout << "------------------------------------------" << endl;
    }



    return 0;
}
