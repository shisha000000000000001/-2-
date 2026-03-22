#ifndef _SERVISE_HPP_
#define _SERVISE_HPP_
#include "include.hpp"
extern std::unordered_set<char> spesialSymbols;
extern std::unordered_set<char> passSymbols;
extern bool isPassSetCreated;
extern bool isSetCreated;

void Start();
void CreateStorage();
void Getline(std::string& str);
void SwohSuperAgminMenu();
void SetSpesialSymbols();
void SetPassSymbols();
void ShowIncome();
void ShowAdminMenu();
void ShowUserMenu();
bool CheckPass(const std::string& str);
bool Login();
bool IsNumber(std::string& str);
bool CheckLogin(const std::string& str);
bool Logout();
inline void Getline(std::string& str);
inline void Err();

#endif // !_SERVISE_HPP_
