#ifndef PRODUCT_H
#define PRODUCT_H

#include "string"
using namespace  std;

class Product {
private:
    int id;
    string name;
    double price;
    int quantity;
public:
    Product(int &i, string &n, double &p, int &q);
    Product();

    int setId(int &i);
    auto getId() -> int ;

    string setName(string &name);
    string getName();

    double setPrice(double &p);
    double getPrice();

    int setQuantity(int &q);
    int getQuantity();

    void display();

    friend ostream &operator << (ostream &output ,Product &product );
    bool operator == (Product &product) const ;


};
#endif


