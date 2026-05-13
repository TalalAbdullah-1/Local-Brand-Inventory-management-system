#include "Product.h"
#include <iomanip>

int Product::totalProducts = 0;

Product::Product(string id, string name, string category, double price, int stock)
    : StoreItem(id, name), category(category), price(price), stock(stock) {
    if (!id.empty()) totalProducts++;
}

void Product::display() const {
    // Print the ID and Name in CYAN, and the Price in GREEN
    cout << CYAN << left << setw(8) << id << setw(18) << name << RESET
        << setw(12) << category
        << GREEN << "$" << setw(8) << price << RESET
        << "Stock: " << stock << "\n";
}

// Uses the 'this' pointer to resolve instance member variables explicitly
Product& Product::operator+=(int qty) {
    this->stock += qty;
    return *this;
}

ostream& operator<<(ostream& os, const Product& p) {
    return os << p.id << "," << p.name << "," << p.category << "," << p.price << "," << p.stock;
}