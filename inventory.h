#ifndef INVENTORY_H
#define INVENTORY_H
#include "Product.h"

// Core collection utilizing Dynamic Memory Allocation (DMA)
class Inventory {
private:
    Product* products;
    int capacity, count;
    void resize();

public:
    Inventory(int cap = 5);
    ~Inventory();

    void addProduct(const Product& p);
    bool updateStock(string id, int qty);
    Product* findProduct(string id) const;

    int getCount() const { return count; }
    Product& getProductAt(int index) const { return products[index]; }
    void displayAll() const;
};
#endif