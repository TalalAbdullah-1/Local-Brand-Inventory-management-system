#ifndef PRODUCT_H
#define PRODUCT_H
#include "StoreItem.h"
#include <iostream>

class Product : public StoreItem {
private:
    string category;
    double price;
    int stock;
    static int totalProducts; // Static member tracks global object instances

public:
    Product(string id = "", string name = "", string category = "", double price = 0.0, int stock = 0);
    ~Product() {}

    // Read-only accessors safely marked with 'const'
    string getCategory() const { return category; }
    double getPrice() const { return price; }
    int getStock() const { return stock; }
    static int getTotalProducts() { return totalProducts; }

    void setPrice(double price) { this->price = price; }
    void setStock(int stock) { this->stock = stock; }

    void display() const override; // Polymorphic override

    // Operator Overloading
    Product& operator+=(int qty);
    friend ostream& operator<<(ostream& os, const Product& p);
};
#endif