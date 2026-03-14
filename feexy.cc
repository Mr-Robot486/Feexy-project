#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

// --- 1. THE PRODUCT CLASS (OOP Element) ---
class Product {
public:
    int id;
    string name;
    double price;

    Product(int i, string n, double p) {
        id = i;
        name = n;
        price = p;
    }
};

// --- 2. GLOBAL SYSTEM DATA ---
vector<Product> catalog = {
    Product(1, "Modern Laptop", 45000.00),
    Product(2, "Wireless Mouse", 1500.00),
    Product(3, "Mechanical Keyboard", 5500.00)
};

vector<Product> cart;

// --- 3. PROCEDURAL FUNCTIONS ---
void displayCatalog() {
    cout << "\n--- FEEXY SERVICES CATALOG ---" << endl;
    cout << left << setw(5) << "ID" << setw(20) << "Item" << "Price (Ksh)" << endl;
    for (const auto& item : catalog) {
        cout << left << setw(5) << item.id << setw(20) << item.name << item.price << endl;
    }
}

void showCart() {
    double total = 0;
    cout << "\n--- YOUR FEEXY CART ---" << endl;
    if (cart.empty()) {
        cout << "Your cart is empty." << endl;
    } else {
        for (const auto& item : cart) {
            cout << "- " << item.name << ": Ksh " << item.price << endl;
            total += item.price;
        }
        cout << "TOTAL: Ksh " << total << endl;
    }
}

// --- 4. THE MAIN CONTROL LOOP (Syntax & Logic) ---
int main() {
    int choice;
    int productId;

    cout << "Welcome to Feexy Terminal Services!" << endl;

    while (true) {
        cout << "\n1. View Products\n2. Add to Cart\n3. View Cart\n4. Checkout & Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            displayCatalog();
        } 
        else if (choice == 2) {
            cout << "Enter Product ID to add: ";
            cin >> productId;
            bool found = false;
            for (auto& p : catalog) {
                if (p.id == productId) {
                    cart.push_back(p);
                    cout << p.name << " added to cart!" << endl;
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Invalid Product ID!" << endl;
        } 
        else if (choice == 3) {
            showCart();
        } 
        else if (choice == 4) {
            cout << "Processing order... Thank you for using Feexy!" << endl;
            break;
        } 
        else {
            cout << "Invalid choice. Try again." << endl;
        }
    }

    return 0;
}