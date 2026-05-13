#ifndef SALE_H
#define SALE_H
#include <string>
#include "Coupon.h"
using namespace std;

class Sale {
private:
    string saleId, productId;
    int qty;
    double total;

public:
    Sale(string sId = "", string pId = "", int q = 0, double price = 0.0);

    string getSaleId() const { return saleId; }
    string getProductId() const { return productId; }
    int getQty() const { return qty; }
    double getTotal() const { return total; }

    void display() const;

    // Friend function grants external routine direct access to private fields
    friend void applyDiscount(Sale& sale, const Coupon& coupon);
};
#endif