#include "iostream"
#include "Admin.h"

Admin::Admin(string userName, string password): Account(userName,password) {}

void Admin::menu() {
    cout << "---------- Admin Menu ----------\n";
    cout << "1 - Add Product \n";
    cout << "2 - View Product \n";
    cout << "3 - Logout \n";
}

void Admin::addProduct(vector<Product> &storeProducts) {
    int id, quantity;
    double price;
    string name;

    cout << "Enter Product ID: "; cin >> id;
    cout << "Enter Product Name: "; cin >> name;
    cout << "Enter Product Price: "; cin >> price;
    cout << "Enter quantity: "; cin >> quantity;

    Product newProduct(id, name, price, quantity);

    storeProducts.push_back(newProduct);

    cout<< "Producted added successfully!\n";
}

void Admin::viewProducts(vector<Product> &storedProducts) {
    cout << "------Store Products: \n";
    for (auto it: storedProducts) {
        it.display();
    }
}


