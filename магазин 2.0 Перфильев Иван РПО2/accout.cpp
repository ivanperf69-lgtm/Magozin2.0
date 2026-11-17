#include "accout.h"

size_t userSize = 3;
size_t currentId = 0;
std::wstring currentStatus;

std::wstring* loginArr = new std::wstring[userSize]{L"Shkiper",L"Riko",L"Ded" };
std::wstring* passArr = new std::wstring[userSize]{ L"Shkiper",L"Riko",L"Ded" };
std::wstring* statusArr = new std::wstring[userSize]{ L"SuperAdmin",L"Helper",L"User" };
size_t* userIdArr = new size_t[userSize]{ 0, 1, 2 };
