#include "accout.h"

size_t userSize = 3;
size_t currentId = 0;
std::wstring currentStatus;

std::wstring* loginArr = new std::wstring[userSize]{L"Shkiper",L"Riko",L"Ded" };
std::wstring* passArr = new std::wstring[userSize]{ L"Shkiper",L"Riko",L"Ded" };
std::wstring* statusArr = new std::wstring[userSize]{ L"SuperAdmin",L"Helper",L"User" };
size_t* userIdArr = new size_t[userSize]{ 0, 1, 2 };

size_t maxLogin = 12;
size_t minLogin = 5;
size_t maxPass = 14;
size_t minPass = 8;

std::unordered_set<wchar_t> loginSymbols;
std::unordered_set<wchar_t> passSymbols;

void ChangeAccounts()
{
	std::wstring choose;

	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\tРедактор учётных записей\n\n\n";
		std::wcout << L"1 - Создать новый аккаунт\n";
		std::wcout << L"2 - Показать всех сотрудников\n";
		std::wcout << L"3 - Изменить пароль\n";
		std::wcout << L"4 - Изменить уровни доступа\n";
		std::wcout << L"5 - Редактировать премии и штрафы сотркдников\n";
		std::wcout << L"6 - Удалить Аккаунт\n";
		std::wcout << L"0 - Выход\n\n";
		std::wcout << L"Ввод: ";
		Getline(choose);

		if (choose == L"1")
		{
			CreatNewAccoun()
		}
		else if (choose == L"2")
		{
			
		}
		else if (choose == L"3")
		{
			
		}
		else if (choose == L"4")
		{
			
		}
		else if (choose == L"5")
		{

		}
		else if (choose == L"6")
		{

		}
		else if (choose == L"0")
		{
			std::wcout << L"выход из склада";
			Sleep(1500);
			break;
		}
		else
		{
			Err();
		}
	}
}

void CreatNewAccoun()
{
	std::wstring chooseLogin, chooosePass, choooseStatus, choose;

}
