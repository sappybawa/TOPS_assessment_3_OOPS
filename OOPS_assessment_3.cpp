
#include <iostream>
#include <string>
using namespace std;

// Class for Food Ordering System
class FoodOrderingSystem {
private:
    string itemName;
    int quantity;
    int price;
    int totalBill = 0;

public:
    // Function to show main menu
    void showMainMenu() {
        cout << "\n\t\t--------Menu--------\n";
        cout << "\t\t1) Pizzas\n";
        cout << "\t\t2) Burgers\n";
        cout << "\t\t3) Sandwich\n";
        cout << "\t\t4) Rolls\n";
        cout << "\t\t5) Biryani\n";
        cout << "\nPlease Enter your Choice: ";
    }

    // Function to take order
    void takeOrder() {
        int choice;
        cin >> choice;

        switch (choice) {
        case 1:
            showPizzaMenu();
            break;
        case 2:
            showBurgerMenu();
            break;
        case 3:
            showSandwichMenu();
            break;
        case 4:
            showRollsMenu();
            break;
        case 5:
            showBiryaniMenu();
            break;
        default:
            cout << "Invalid Choice! Try again.\n";
            break;
        }
    }

    // Menu for Pizzas
    void showPizzaMenu() {
        int c;
        cout << "\n1  Margherita Pizza Rs.250";
        cout << "\n2  Veg Supreme Pizza Rs.300";
        cout << "\n3  Paneer Tikka Pizza Rs.280";
        cout << "\n\nPlease Enter which Pizza you would like to have?: ";
        cin >> c;
        cout << "Please Enter Quantity: ";
        cin >> quantity;

        switch (c) {
        case 1: itemName = "Margherita Pizza"; price = 250; break;
        case 2: itemName = "Veg Supreme Pizza"; price = 300; break;
        case 3: itemName = "Paneer Tikka Pizza"; price = 280; break;
        default: cout << "Invalid Pizza choice!\n"; return;
        }
        generateBill();
    }

    // Menu for Burgers
    void showBurgerMenu() {
        int c;
        cout << "\n1  Cheese Burger Rs.150";
        cout << "\n2  Veg Crispy Burger Rs.100";
        cout << "\n3  Double Patty Burger Rs.180";
        cout << "\n\nPlease Enter which Burger you would like to have?: ";
        cin >> c;
        cout << "Please Enter Quantity: ";
        cin >> quantity;

        switch (c) {
        case 1: itemName = "Cheese Burger"; price = 150; break;
        case 2: itemName = "Veg Crispy Burger"; price = 100; break;
        case 3: itemName = "Double Patty Burger"; price = 180; break;
        default: cout << "Invalid Burger choice!\n"; return;
        }
        generateBill();
    }

    // Menu for Sandwich
    void showSandwichMenu() {
        int c;
        cout << "\n1  Club Sandwich Rs.240";
        cout << "\n2  Veg Crispy Sandwich Rs.160";
        cout << "\n3  Extreme Veg Sandwich Rs.100";
        cout << "\n\nPlease Enter which Sandwich you would like to have?: ";
        cin >> c;
        cout << "Please Enter Quantity: ";
        cin >> quantity;

        switch (c) {
        case 1: itemName = "Club Sandwich"; price = 240; break;
        case 2: itemName = "Veg Crispy Sandwich"; price = 160; break;
        case 3: itemName = "Extreme Veg Sandwich"; price = 100; break;
        default: cout << "Invalid Sandwich choice!\n"; return;
        }
        generateBill();
    }

    // Menu for Rolls
    void showRollsMenu() {
        int c;
        cout << "\n1  Veg Roll Rs.80";
        cout << "\n2  Paneer Roll Rs.100";
        cout << "\n3  Egg Roll Rs.120";
        cout << "\n\nPlease Enter which Roll you would like to have?: ";
        cin >> c;
        cout << "Please Enter Quantity: ";
        cin >> quantity;

        switch (c) {
        case 1: itemName = "Veg Roll"; price = 80; break;
        case 2: itemName = "Paneer Roll"; price = 100; break;
        case 3: itemName = "Egg Roll"; price = 120; break;
        default: cout << "Invalid Roll choice!\n"; return;
        }
        generateBill();
    }

    // Menu for Biryani
    void showBiryaniMenu() {
        int c;
        cout << "\n1  Veg Biryani Rs.150";
        cout << "\n2  Chicken Biryani Rs.200";
        cout << "\n3  Egg Biryani Rs.180";
        cout << "\n\nPlease Enter which Biryani you would like to have?: ";
        cin >> c;
        cout << "Please Enter Quantity: ";
        cin >> quantity;

        switch (c) {
        case 1: itemName = "Veg Biryani"; price = 150; break;
        case 2: itemName = "Chicken Biryani"; price = 200; break;
        case 3: itemName = "Egg Biryani"; price = 180; break;
        default: cout << "Invalid Biryani choice!\n"; return;
        }
        generateBill();
    }

    // Function to generate bill after each order
    void generateBill() {
        int itemTotal = price * quantity;
        totalBill += itemTotal;

        cout << "\n\n\t\t--------Your Order--------\n";
        cout << quantity << "  " << itemName << endl;
        cout << "Your Total Bill is Rs." << itemTotal << endl;
        cout << "Your Order will be delivered in 40 Minutes.\n";
        cout << "Thank you for ordering from Tops Tech Fast Food.\n";
    }

    // Return total bill
    int getTotalBill() const {
        return totalBill;
    }
};

// Main function
int main() {
    string customerName;
    char choice;

    cout << "\t\t--------Tops Tech. Fast Food--------\n";
    cout << "Please Enter Your Name: ";
    getline(cin, customerName);
    cout << "Hello " << customerName << "!\n";
    cout << "What would you like to order?\n";

    FoodOrderingSystem order;

    do {
        order.showMainMenu();
        order.takeOrder();
        cout << "\nWould you like to order anything else? (Y / N): ";
        cin >> choice;
    } while (choice == 'Y' || choice == 'y');

    cout << "\nFinal Total Bill: Rs." << order.getTotalBill() << endl;
    cout << "Thank you, " << customerName << "! Visit Again.\n";

    return 0;
}
