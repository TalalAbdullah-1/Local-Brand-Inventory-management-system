# 📦 Local Brand Inventory Tracker

A console-based **Inventory and Sales Management System** developed in C++ applying core **Object-Oriented Programming (OOP)** principles. This system is designed for local retail brands to efficiently track product stocks, manage promotional coupons, log sales history, and persist data using CSV files.

---

## 📌 Key Features

- **🛍️ Product & Stock Management:** Register new products, categorize items, and perform restock operations.
- **🏷️ Promotional Discount System:** Apply custom active coupons during checkout to automatically compute discounted totals.
- **🛒 Checkout & Sales Processing:** Validate stock availability, calculate totals, and process dynamic checkout flows.
- **📜 Historic Transaction Logging:** Keep transparent records of past sales along with overall generated revenue.
- **🔍 Category Smart Search:** Quickly filter and display specific product segments using generic criteria matching.
- **⚠️ Low-Stock Audits:** Automated stock-level alerts highlighting products falling below threshold metrics.
- **💾 CSV Data Persistence:** Automatically save and load state across execution sessions via standard comma-separated storage.

---

## 🏛️ System Architecture & Classes

The application is structured into modular headers and implementations, orchestrated via central controllers:

1. **`StoreItem`** *(Abstract Base Class)*: Defines shared identification fields (`id`, `name`) and enforces pure virtual interfaces.
2. **`Product`** *(Derived Class)*: Inherits from `StoreItem` adding pricing, category tags, available stock quantities, and static global instance trackers.
3. **`Inventory`**: Manages the dynamic array collection of registered brand products, handling custom memory allocation and capacity resizing.
4. **`Coupon`**: Encapsulates specific voucher details including validation codes, discount percentages, and active lifecycle flags.
5. **`CouponManager`**: Manages dynamic arrays of promotional codes available for checkout validation.
6. **`Sale`**: Represents individual point-of-sale transactions detailing item counts, references, and final receipt totals.
7. **`SaleLog`**: Manages a dynamic sequence of finalized sales records to construct an aggregate revenue ledger.
8. **`FileManager`**: Static utility service mapping internal array structures directly into persistent `.csv` layouts.
9. **`SearchFilter`**: Provides generic template capabilities to filter inventory subsets reliably.
10. **`AlertSystem`**: Scans active stocks against defined limits to trigger administrative replenishment notices.
11. **`StoreManager`** *(Composition Controller)*: Acts as the primary operational hub, binding sub-systems together to run the interactive console workflow.

---

## 📚 OOP Concepts Applied

- **Classes and Objects:** Encapsulated entities modeling real-world business workflow components.
- **Inheritance & Polymorphism:** Extensibility through `StoreItem` base pointers and overridden `display()` behaviors.
- **Dynamic Memory Allocation (DMA):** Custom array structures managed cleanly with `new` and `delete[]` pointers to prevent leaks.
- **Encapsulation & Access Modifiers:** Strict private state control utilizing accessors, mutators, and the `this->` reference.
- **Friend Functions:** External routine permission mapping external coupon adjustments directly onto private transaction balances.
- **Operator Overloading:** Overloaded `<<` for formatted streaming outputs and `+=` for natural stock addition.
- **Templates:** Generic utility comparators abstracting data type requirements during search processes.
- **Composition:** Central integration of primary component lifetimes inside the overarching interface shell.

---

## 📁 Storage Layout (CSV Storage)

Data is structured cleanly without standard text whitespaces to maintain cross-platform sheet compatibility:
- `inventory.csv` format: `ID,Name,Category,Price,Stock`
- `coupons.csv` format: `Code,DiscountPercent,IsActive`
- `sales.csv` format: `SaleID,ProductID,Quantity,TotalCharged`

---

## 🚀 Compilation & Execution

To compile and launch the project locally using a standard C++ compiler (such as `g++`):

```bash
# Compile the single-file implementation into an executable
g++ main.cpp -o InventoryTracker.exe

# Run the compiled application
./InventoryTracker.exe
