#include "Autho.h"

void Start()
{
	while (true)
	{
		if (login())
		{

		}
		else
		{

		}
		break;
	}
}

bool login()
{
	std::wstring login, pass;
	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\n\t\tДобро пожаловать!";
		std::wcout << L"\n\n\t\t\tDualPlay\n\n";
		std::wcout << L"Введите логин или \"exit\" ждя выхода: ";
		Getline(login);
		if (login == L"exit" || login == L"Exit")
		{
			return false;
		}
		else
		{
			std::wcout << L"Введите пороль: ";
			Getline(pass);
			for (size_t i = 0; i < userSize; i++)
			{


				if (login == loginArr[i] && pass == passArr[i])
				{
					std::wcout << L"Добро пожаловать " << loginArr[i] << L"\n";
					std::wcout << L"ваш уровень доступа " << statusArr[i] << L"\n";
					currentId = userIdArr[i];
					currentStatus = statusArr[i];
					return true;
				}
			}
			std::wcout << L"неверный логин или пароль___\n\n";
			Sleep(1500);
		}
	}
	return 0;
}
