#include "../Account/Admin/Admin.h"
#include "../Account/Customer/Customer.h"
#include "../Product/Product.h"
#include <vector>
class Store {
private:
    vector<Product> products;
    Admin admin{"admin", "123"};
    Customer customer{"user", "123"};
public:
     void run();
};




