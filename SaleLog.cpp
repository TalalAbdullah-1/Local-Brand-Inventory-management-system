#include "SaleLog.h"
#include <iostream>

SaleLog::SaleLog(int cap) : capacity(cap), count(0) { sales = new Sale[capacity]; }
SaleLog::~SaleLog() { delete[] sales; }

void SaleLog::resize() {
    capacity *= 2;
    Sale* temp = new Sale[capacity];
    for (int i = 0; i < count; i++) temp[i] = sales[i];
    delete[] sales;
    sales = temp;
}

void SaleLog::record(const Sale& s) {
    if (count >= capacity) resize();
    sales[count++] = s;
}

void SaleLog::displayLogs() const {
    if (count == 0) { cout << "No sales recorded.\n"; return; }
    for (int i = 0; i < count; i++) sales[i].display();
}

double SaleLog::getTotalRevenue() const {
    double sum = 0;
    for (int i = 0; i < count; i++) sum += sales[i].getTotal();
    return sum;
}