#ifndef COUPON_H
#define COUPON_H
#include <string>
using namespace std;

// Compact inline Class definitions requiring no separate .cpp implementation
class Coupon {
private:
    string code;
    double discount;
    bool active;
public:
    Coupon(string c = "", double d = 0.0, bool a = true) 
        : code(c), discount(d), active(a) {}

    string getCode() const { return code; }
    double getDiscount() const { return discount; }
    bool isActive() const { return active; }
    void deactivate() { active = false; }
};
#endif