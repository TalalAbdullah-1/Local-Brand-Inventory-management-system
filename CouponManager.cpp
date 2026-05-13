#include "CouponManager.h"

CouponManager::CouponManager(int cap) : capacity(cap), count(0) {
    coupons = new Coupon[capacity];
}

CouponManager::~CouponManager() { delete[] coupons; }

void CouponManager::resize() {
    capacity *= 2;
    Coupon* temp = new Coupon[capacity];
    for (int i = 0; i < count; i++) temp[i] = coupons[i];
    delete[] coupons;
    coupons = temp;
}

void CouponManager::addCoupon(const Coupon& c) {
    if (count >= capacity) resize();
    coupons[count++] = c;
}

Coupon* CouponManager::validate(string code) const {
    for (int i = 0; i < count; i++)
        if (coupons[i].getCode() == code && coupons[i].isActive())
            return &coupons[i];
    return nullptr;
}