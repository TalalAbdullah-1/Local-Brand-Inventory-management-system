#ifndef STOREMANAGER_H
#define STOREMANAGER_H
#include "Inventory.h"
#include "CouponManager.h"
#include "SaleLog.h"
#include "AlertSystem.h"

// Master Controller orchestrating internal structures via Composition
class StoreManager {
private:
    Inventory inventory;
    CouponManager coupons;
    SaleLog sales;
    AlertSystem alerts;
    int nextSaleId;

public:
    StoreManager();
    void run();
};
#endif