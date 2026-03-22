#ifndef _ACC_HPP_
#define _ACC_HPP_

#include "include.hpp"

extern size_t userSize;
extern size_t staffCount;
extern std::string userStatus[3];
extern std::string* loginArr;
extern std::string* passArr;
extern std::string* statusArr;
extern double* salseArr;
extern unsigned int* userIdArr;
extern unsigned int currentID;
extern std::string currentStatus;

void ChangeUserAccounts();
void ShowUsers(int mode = 0);
void AddNewUser();
void ChangePass();
void DeleteUser();

#endif // !_ACC_HPP_


