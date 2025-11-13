#include "Product.h"
#include "iostream"
Product ::Product (int &i, string &n, double &p, int &q):
    id(i),name(n),price(p),quantity(q){}

Product::Product() {
    this->id = 0;
    this->name = "";
    this->price = 0;
    this->quantity =0;
}



int Product::getId() {
    return id;
}

string Product::getName() {
    return name;
}

double Product::getPrice() {
    return price;
}

int Product::setQuantity(int &q) {
    if (quantity > 0) {
       quantity =q;
    }
}


int Product::getQuantity() {
    return quantity;
}

void Product::display() {
    cout << "ID : " << id << "Name: " << name << "Price: EGP" << price << "Quantity: " << quantity <<endl;
}

bool Product::operator ==(Product &product) const {
    if (product.id == this->id) {
        return true;
    }
    else {
        return false;
    }
}

ostream & operator<<(ostream &output, Product &product) {
    output << "[" << product.id << "]" <<  " - " << product.name << " " << product.price << " EGP " << product.quantity << "available";
    return output;
}
