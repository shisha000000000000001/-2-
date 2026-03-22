#ifndef _STORAGE_HPP_
#define _STORAGE_HPP_

#include "include.hpp"

extern size_t storageSize;
extern size_t maxItemSize;
extern unsigned int* idArr;
extern std::string* nameArr;
extern double* priceArr;
extern unsigned int* countArr;
extern bool isStorageCreate;

void CreateStorage();
void CreateNewStorage();
void ShowStorage(int mode = 0);
void AddStorageItem();
void RemoveStorageItem();
void ChengePrice();

void ChangeStorage();
void AddNewItem();
void ChengeName();
void DeleteItem();

#endif // !_STORAGE_HPP_
