#ifndef SEARCHFILTER_H
#define SEARCHFILTER_H
#include "Inventory.h"
#include <iostream>

class SearchFilter {
public:
    // Generic Template function enabling reusable scalar evaluations
    template <typename T>
    static bool isEqual(T a, T b) { return a == b; }

    static void filterByCategory(const Inventory& inv, const string& cat) {
        cout << "\n--- Category: " << cat << " ---\n";
        bool found = false;
        for (int i = 0; i < inv.getCount(); i++) {
            if (isEqual(inv.getProductAt(i).getCategory(), cat)) {
                inv.getProductAt(i).display();
                found = true;
            }
        }
        if (!found) cout << "No matching products.\n";
    }
};
#endif