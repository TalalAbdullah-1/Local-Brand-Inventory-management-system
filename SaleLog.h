#ifndef SALELOG_H
#define SALELOG_H
#include "Sale.h"

class SaleLog {
private:
    Sale* sales;
    int capacity, count;
    void resize();
public:
    SaleLog(int cap = 5);
    ~SaleLog();

    void record(const Sale& s);
    int getCount() const { return count; }
    Sale& getSaleAt(int i) const { return sales[i]; }
    void displayLogs() const;
    double getTotalRevenue() const;
};
#endif