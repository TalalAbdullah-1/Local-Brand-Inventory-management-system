#ifndef STOREITEM_H
#define STOREITEM_H
#include <string>
using namespace std;

// ANSI Escape Codes for Terminal Colors
const string RESET = "\033[0m";
const string BOLD = "\033[1m";
const string CYAN = "\033[36m";
const string GREEN = "\033[32m";
const string YELLOW = "\033[33m";
const string RED = "\033[31m";

class StoreItem {
protected:
    string id, name;
public:
    StoreItem(string id = "", string name = "") : id(id), name(name) {}
    virtual ~StoreItem() {}
    virtual void display() const = 0;

    string getId() const { return id; }
    string getName() const { return name; }
};
#endif