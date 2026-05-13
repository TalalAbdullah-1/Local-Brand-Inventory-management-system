#include "Sale.h"
#include <iostream>
#include <iomanip>

Sale::Sale(string sId, string pId, int q, double price)
    : saleId(sId), productId(pId), qty(q), total(q * price) {}

void Sale::display() const {
    cout << "Sale: " << left << setw(6) << saleId 
         << " | Prod: " << setw(6) << productId 
         << " | Qty: " << setw(4) << qty 
         << " | Total: $" << total << "\n";
}

void applyDiscount(Sale& sale, const Coupon& coupon) {
    if (coupon.isActive())
        sale.total -= (sale.total * coupon.getDiscount()) / 100.0;
}