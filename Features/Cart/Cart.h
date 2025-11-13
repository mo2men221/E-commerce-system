#include "vector"
#include "../Product/Product.h"
using  namespace std;
class Cart {
private:
    vector<Product> products;
public:
    void addProduct (Product &product, int quantity);
    void removeProduct(int id);
    double getTotalPrice() const;
    void displayCart();
    void clearCart() ;

};


