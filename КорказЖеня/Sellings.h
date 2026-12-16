#ifndef _SELLINGS_HPP_
#define _SELLINGS_HPP_

#include "Storage.h"

extern size_t checkSize;
extern size_t* idArrCheck;
extern std::wstring* nameArrCheck;
extern size_t* countArrCheck;
extern double* priceArrCheck;
extern double* totalPriceArrCheck;

extern double cashIncome;
extern double nonCashIncome;
extern double cashBox;

void Selling();

void PrintCheck(const double& totalSum, const double& discountSum = 0);

double WholeDiscount(double& totalSum);

double PromoCodeDiscount(double& totalSum);

void CheckArrDeleter();

void ShowIncome();

void ShoeCovers(double& totalSum);

#endif // !_SELLINGS_HPP_

