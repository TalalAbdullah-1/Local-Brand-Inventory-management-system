#include "Inventory.h"

Inventory::Inventory(int cap) : capacity(cap), count(0) {
    products = new Product[capacity]; // DMA Allocation
}

Inventory::~Inventory() { 
    delete[] products; // Destructor prevents heap memory leaks
}

void Inventory::resize() {
    capacity *= 2;
    Product* temp = new Product[capacity];
    for (int i = 0; i < count; i++) temp[i] = products[i];
    delete[] products;
    products = temp;
}

void Inventory::addProduct(const Product& p) {
    if (count >= capacity) resize();
    products[count++] = p;
}

bool Inventory::updateStock(string id, int qty) {
    Product* p = findProduct(id);
    if (p) { *p += qty; return true; } // Leverages overloaded += operator
    return false;
}

Product* Inventory::findProduct(string id) const {
    for (int i = 0; i < count; i++)
        if (products[i].getId() == id) return &products[i];
    return nullptr;
}

void Inventory::displayAll() const {
    if (count == 0) { cout << "Inventory empty.\n"; return; }
    for (int i = 0; i < count; i++) products[i].display();
}