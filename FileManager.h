#ifndef FILEMANAGER_H
#define FILEMANAGER_H
#include "Inventory.h"
#include "CouponManager.h"
#include "SaleLog.h"

// Static utility Class handling direct CSV file storage
class FileManager {
public:
    static void saveAll(const Inventory& inv, const CouponManager& cm, const SaleLog& log);
    static void loadAll(Inventory& inv, CouponManager& cm, SaleLog& log);
};
#endif