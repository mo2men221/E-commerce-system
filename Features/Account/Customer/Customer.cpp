#include "Customer.h"
#include <iostream>
using namespace std;


void Customer::menu() {
    cout << "---------- Customer Menu ----------\n ";
    cout << "1- Browse Products\n";
    cout << "2- View Cart\n";
    cout << "3- Checkout\n";
    cout << "4- Logout\n";
}

void Customer::browseProducts(vector<Product> &storeProducts) {
    cout << "---------- Available Products ----------\n ";
    for (auto &it : storeProducts) {
        it.display();
    }
    int id , quantity;
    cout << "Enter Product ID to add to cart (or -1 to stop): ";
    cin >> id;
    if (id == -1) return;

    cout << "Enter Quantity: ";
    cin >> quantity;

    for (auto &p:storeProducts) {
        if (p.getId() == id && p.getQuantity() == quantity) {
            cart.addProduct(p, quantity);
            cout << "Added to cart!\n";
            return;
        }
    }
    cout << "Invalid product or quantity.\n";
}

void Customer::viewCart() {
    cart.displayCart();
}

void Customer::checkout() {
    cout << "Checkout Total: EGP" << cart.getTotalPrice() << endl;
    cart.clearCart();
    cout << "Purchase completed!\n";
}


