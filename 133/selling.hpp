#ifndef _SELLING_HPP_
#define _SELLING_HPP_

#include "include.hpp"

extern bool sele;
extern bool sele2;
extern size_t checkSize;
extern int* idArrCheck;
extern std::string* nameArrCheck;
extern unsigned int* countArrCheck;
extern double* priceArrCheck;
extern double* totalPriceArrCheck;

extern double cashIncome;
extern double bankIncome;
extern double cash;

void Selling();
void CheckArrPushback();
void PrintCheck(double& totalSum);
void StorageReturner();

#endif // !_SELLING_HPP_