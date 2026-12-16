#ifndef _Storage_HPP_
#define _Storage_HPP_

#include "Accounts.h"

extern size_t sizeSt;
extern size_t* idArr;
extern std::wstring* nameArr;
extern size_t* countArr;
extern double* priceArr;
extern size_t MaxStorageSize;
extern size_t currentStorageSize;

extern bool isStorageCreated;
extern double MaxPrice;
void CreateStorage(int mode = 0);
void CreateCustomStorage();
void ShowStorage(int mode = 0);
void AddProduct();
void RemoveProduct();
void ChangePrice();
void ChangeStorage();

void AddNewProduct();
void ChangeProductName();
void DeleteProduct();
void ChangeStorageLimits();
#endif // !_Storage_HPP_
