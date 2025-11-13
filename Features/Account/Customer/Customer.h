#include "../../Cart/Cart.h"
#include "../Account.h"
#include <vector>

class Customer : public Account{
private:
    Cart cart;
public:
    Customer(string user, string pass) : Account(user,pass){}

    void menu() override;
    void browseProducts(vector<Product> &storeProducts);
    void viewCart();
    void checkout();
};




