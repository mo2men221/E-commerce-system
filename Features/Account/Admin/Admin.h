#ifndef ADMIN_H
#define ADMIN_H
#include <vector>
#include "../../Product/Product.h"
#include "../Account.h"

class Admin : public Account{
public:
    Admin(string userName, string password);
    void menu() override;
    void addProduct(vector<Product> & storeProducts);
    void viewProducts(vector<Product> & storedProducts);
};

#endif
