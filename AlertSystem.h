#ifndef ALERTSYSTEM_H
#define ALERTSYSTEM_H
#include "Inventory.h"
#include <iostream>

class AlertSystem {
private:
    int limit;
public:
    AlertSystem(int lim = 5) : limit(lim) {}

    void checkAlerts(const Inventory& inv) const {
        cout << BOLD << RED << "\n--- Low Stock Alerts (Below " << limit << ") ---\n" << RESET;
        bool alert = false;
        for (int i = 0; i < inv.getCount(); i++) {
            if (inv.getProductAt(i).getStock() < limit) {
                cout << YELLOW << "[!] " << inv.getProductAt(i).getName()
                    << " has only " << RED << inv.getProductAt(i).getStock()
                    << YELLOW << " units left!\n" << RESET;
                alert = true;
            }
        }
        if (!alert) cout << GREEN << "All stock levels normal.\n" << RESET;
    }
};
#endif