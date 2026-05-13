#include "FileManager.h"
#include <fstream>
#include <sstream>

void FileManager::saveAll(const Inventory& inv, const CouponManager& cm, const SaleLog& log) {
    ofstream fInv("inventory.csv");
    for (int i = 0; i < inv.getCount(); i++) fInv << inv.getProductAt(i) << "\n";
    fInv.close();

    ofstream fCoupons("coupons.csv");
    for (int i = 0; i < cm.getCount(); i++) 
        fCoupons << cm.getCouponAt(i).getCode() << "," 
                 << cm.getCouponAt(i).getDiscount() << ",1\n";
    fCoupons.close();

    ofstream fSales("sales.csv");
    for (int i = 0; i < log.getCount(); i++) {
        Sale s = log.getSaleAt(i);
        fSales << s.getSaleId() << "," << s.getProductId() << "," 
               << s.getQty() << "," << s.getTotal() << "\n";
    }
    fSales.close();
}

void FileManager::loadAll(Inventory& inv, CouponManager& cm, SaleLog& log) {
    ifstream fInv("inventory.csv");
    string line, id, name, cat, pStr, sStr;
    while (getline(fInv, line)) {
        stringstream ss(line);
        if (getline(ss, id, ',') && getline(ss, name, ',') && getline(ss, cat, ',') &&
            getline(ss, pStr, ',') && getline(ss, sStr, ','))
            inv.addProduct(Product(id, name, cat, stod(pStr), stoi(sStr)));
    }
    fInv.close();

    ifstream fCoupons("coupons.csv");
    string code, dStr, aStr;
    while (getline(fCoupons, line)) {
        stringstream ss(line);
        if (getline(ss, code, ',') && getline(ss, dStr, ',') && getline(ss, aStr, ','))
            cm.addCoupon(Coupon(code, stod(dStr)));
    }
    fCoupons.close();

    ifstream fSales("sales.csv");
    string sId, pId, qStr, tStr;
    while (getline(fSales, line)) {
        stringstream ss(line);
        if (getline(ss, sId, ',') && getline(ss, pId, ',') && 
            getline(ss, qStr, ',') && getline(ss, tStr, ',')) {
            int q = stoi(qStr);
            log.record(Sale(sId, pId, q, stod(tStr) / (q ? q : 1)));
        }
    }
    fSales.close();
}