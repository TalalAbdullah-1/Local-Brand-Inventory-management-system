#include "StoreManager.h"
#include "FileManager.h"
#include "SearchFilter.h"
#include <iostream>
#include <cstdlib> // Required for system("cls")

StoreManager::StoreManager() : alerts(5), nextSaleId(1) {
    FileManager::loadAll(inventory, coupons, sales);
    nextSaleId += sales.getCount();
}

void StoreManager::run() {
    int choice;
    do {
        // Clear the console screen at the start of each menu iteration
        system("cls");

        // Inside your run() loop menu header:
        cout << BOLD << CYAN << "\n=============================================\n"
            << "        LOCAL BRAND INVENTORY TRACKER        \n"
            << "=============================================\n" << RESET
            << " 1. Add Product        2. View Inventory\n"
            << " 3. Restock            4. Process Sale\n"
            << " 5. Add Coupon         6. Search Category\n"
            << " 7. View Sales Logs    8. Stock Alerts\n"
            << " 9. Save & Exit\n"
            << "=============================================\n"
            << ">> Select Option: ";
        cin >> choice;

        // Handle invalid non-integer inputs gracefully
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            choice = 0;
        }

        string id, name, cat, code;
        double price, disc;
        int qty;

        // Print a clean header separator for the chosen action
        cout << "\n";

        switch (choice) {
        case 1:
            cout << "ID: "; cin >> id;
            if (inventory.findProduct(id)) { cout << "Error: ID already exists!\n"; break; }
            cout << "Name: "; cin.ignore(); getline(cin, name);
            cout << "Category: "; cin >> cat;
            cout << "Price: "; cin >> price;
            cout << "Stock: "; cin >> qty;
            inventory.addProduct(Product(id, name, cat, price, qty));
            // For successful actions:
            cout << GREEN << "Product added successfully.\n" << RESET;
            break;
        case 2:
            cout << "--- CURRENT INVENTORY ---\n";
            inventory.displayAll();
            break;
        case 3:
            cout << "Product ID: "; cin >> id;
            cout << "Quantity to Add: "; cin >> qty;
            if (inventory.updateStock(id, qty)) cout << "Stock updated successfully.\n";
            else cout << "Product not found.\n";
            break;
        case 4: {
            cout << "Product ID: "; cin >> id;
            Product* p = inventory.findProduct(id);
            if (!p || p->getStock() <= 0) { cout << "Item unavailable or out of stock.\n"; break; }
            cout << "Quantity: "; cin >> qty;
            if (qty > p->getStock()) { cout << "Insufficient stock available.\n"; break; }

            Sale s("S" + to_string(nextSaleId++), id, qty, p->getPrice());
            cout << "Coupon Code (or 'none'): "; cin >> code;
            if (code != "none") {
                Coupon* c = coupons.validate(code);
                if (c) { applyDiscount(s, *c); cout << "Discount applied successfully!\n"; }
                else cout << "Invalid or inactive coupon.\n";
            }
            p->setStock(p->getStock() - qty);
            sales.record(s);
            cout << "\n--- Receipt ---\n";
            s.display();
            break;
        }
        case 5:
            cout << "Coupon Code: "; cin >> code;
            cout << "Discount %: "; cin >> disc;
            coupons.addCoupon(Coupon(code, disc));
            cout << "Coupon activated.\n";
            break;
        case 6:
            cout << "Category Name: "; cin >> cat;
            SearchFilter::filterByCategory(inventory, cat);
            break;
        case 7:
            cout << "--- SALES HISTORY ---\n";
            sales.displayLogs();
            cout << "Total Revenue: $" << sales.getTotalRevenue() << "\n";
            break;
        case 8:
            alerts.checkAlerts(inventory);
            break;
        case 9:
            FileManager::saveAll(inventory, coupons, sales);
            cout << "Data saved securely to CSV files. Goodbye!\n";
            break;
        default:
            cout << "Invalid choice. Please select a valid option.\n";
        }

        // Pause before looping back so the user can actually read the results
        if (choice != 9) {
            cout << "\nPress Enter to return to the main menu...";
            cin.ignore(1000, '\n'); // Clear leftover buffer
            cin.get();              // Wait for Enter keypress
        }

    } while (choice != 9);
}