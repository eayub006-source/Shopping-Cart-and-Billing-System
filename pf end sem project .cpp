#include <iostream>
using namespace std;

int main() {

    string productName[4] = {
        "Sweatshirt",
        "Bag",
        "Pencils",
        "Stationery"
    };

    int productPrice[4] = {1200, 900, 150, 300};


    int quantity[4] = {0, 0, 0, 0};


    string cname, mobile, address;

    int choice, productNo, qty;
    int total = 0;

    do {
        cout << "\n SHOPPING, CART AND BILLING SYSTEM \n";
        cout << "1. View Products\n";
        cout << "2. Add to Cart\n";
        cout << "3. Enter Customer Details\n";
        cout << "4. Generate Bill\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;


        if (choice == 1) {
            cout << "\nAvailable Products:\n";
            for (int i = 0; i < 4; i++) {
                cout << i + 1 << ". " << productName[i]
                     << " - ?" << productPrice[i] << endl;
            }
        }


        else if (choice == 2) {
            cout << "\nEnter product number (1-4): ";
            cin >> productNo;
            cout << "Enter quantity: ";
            cin >> qty;

            if (productNo >= 1 && productNo <= 4) {
                quantity[productNo - 1] += qty;
                cout << "Item added to cart successfully!\n";
            } else {
                cout << "Invalid product number!\n";
            }
        }


        else if (choice == 3) {
            cin.ignore();
            cout << "\nEnter customer name: ";
            getline(cin, cname);
            cout << "Enter mobile number: ";
            getline(cin, mobile);
            cout << "Enter address: ";
            getline(cin, address);
            cout << "Customer details saved!\n";
        }


        else if (choice == 4) {
            total = 0;
            cout << "\n FINAL BILL \n";
            cout << "Customer Name: " << cname << endl;
            cout << "Mobile: " << mobile << endl;
            cout << "Address: " << address << endl;
            cout << "\nProduct\t\tQty\tPrice\tTotal\n";

            for (int i = 0; i < 4; i++) {
                if (quantity[i] > 0) {
                    int cost = quantity[i] * productPrice[i];
                    total += cost;
                    cout << productName[i];
                    cout  << quantity[i];
                    cout  << productPrice[i]; 
                    cout  << cost << endl;
                }
            }

            cout << "Grand Total: ?" << total << endl;
            cout << "Thank you for shopping! ??\n";
        }


        else if (choice == 5) {
            cout << "Exiting system...\n";
        }

        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;

}

