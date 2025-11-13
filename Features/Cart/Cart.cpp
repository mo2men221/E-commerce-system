#include "Cart.h"
#include <iostream>
using namespace std;

void Cart::addProduct(Product &product, int quantity) {
    Product  temp = product;
    temp.setQuantity(quantity);
    products.push_back(product);
}

void Cart::removeProduct(int id) {
    for (auto it = products.begin(); it != products.end(); it++) {
        if (it->getId()==id) {
            products.erase(it);
        }
        else {
            cout << "Product not found";
        }
    }
}

double Cart::getTotalPrice() const {
    double total = 0.0;
    for (auto it: products) {
        total += it.getPrice() * it.getQuantity();
    }

}

void Cart::displayCart()  {
    if (products.empty()) {
        cout << "No products found in class" << endl;
    }
    else {
        for (auto &it:products) {
            it.display();
            cout << endl;
            cout << "The total price is: " << getTotalPrice()<< endl;
        }
    }
}

void Cart::clearCart()  {
    products.clear();
}


