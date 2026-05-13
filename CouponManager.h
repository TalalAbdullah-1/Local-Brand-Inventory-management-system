#ifndef COUPONMANAGER_H
#define COUPONMANAGER_H
#include "Coupon.h"

class CouponManager {
private:
    Coupon* coupons;
    int capacity, count;
    void resize();
public:
    CouponManager(int cap = 5);
    ~CouponManager();

    void addCoupon(const Coupon& c);
    Coupon* validate(string code) const;
    
    int getCount() const { return count; }
    Coupon& getCouponAt(int i) const { return coupons[i]; }
};
#endif