#ifndef _ACCOUNTS_HPP_
#define _ACCOUNTS_HPP_

#include "Service.hpp";

extern size_t userSize;
extern size_t currentId;
extern std::wstring currentStatus;
extern std::wstring* loginArr;
extern std::wstring* passArr;
extern std::wstring* statusArr;
extern size_t* useridArr = new size_t[userSize]{ 0,1,2 };

extern bool isSetCreated;

extern double* awardArr;
extern double* fineArr;
extern size_t maxLogin = 12;
extern size_t minLogin = 5;
extern size_t maxPass = 16;
extern size_t minPass = 6;

extern std::unordered_set<wchar_t> loginSymbols;
extern std::unordered_set<wchar_t> passSymbols;

void ShowUsers(int mode = 0);
void ChangeAccounts();
void CreateNewAccount();
void ChangeStatus();
void ChangePass();

void DeleteAccount();
void CreateSet();
bool CheckLogin(const std::wstring& login);
bool CheckPass(const std::wstring& pass);
#endif // !_ACCOUNTS_HPP_


