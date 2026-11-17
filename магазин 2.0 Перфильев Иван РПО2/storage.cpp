#include "storage.h"


size_t sizeSt = 0;
size_t* idArr = nullptr;
std::wstring* nameArr = nullptr;
size_t* countArr = nullptr;
double* priceArr = nullptr;
bool isStorageCreated = false;

void CreateStorage(int mode)
{
	if (mode == 0 && !isStorageCreated)
	{
		const size_t staticSize = 10;

		size_t idArrStatic[staticSize]{ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
		std::wstring nameArrStatic[staticSize]
		{
			L"Grand Theft Auto VI",L"Red Dead Redemption 3",
			L"Аркана на дровку + скин DOTA 2: Sepulchral Stalker",
			L"Marvel's Wolverine",
			L"Cyberpunk 2077 ",L"Atomic Heart",
			L"Minecraft",
			L"Аркана на фантомку DOTA 2: Exalted Manifold Paradox",
			L"скин на арбуз в DOTA 2: Maw of the Megalodon",
			L"скин на белку в DOTA 2: Tomo'kan Incarnate"
		};
		size_t countArrStatic[staticSize]{10,30,26,2,34,34,11,23,13,14};
		double priceArrStatic[staticSize]{ 8500,10000,2100,2500,2000,1500,
		1600,15000,8000,109999 };
		
		sizeSt = staticSize;
		idArr = new size_t[sizeSt];
		nameArr = new std::wstring[sizeSt];
		countArr = new size_t[sizeSt];
		priceArr = new double[sizeSt];

		FillArray(idArr, idArrStatic, sizeSt);
		FillArray(nameArr, nameArrStatic, sizeSt);
		FillArray(countArr, countArrStatic, sizeSt);
		FillArray(priceArr, priceArrStatic, sizeSt);

		isStorageCreated = true;


	}
	else if (mode == 1)
	{

	}
	else
	{
		std::wcout << L"склад уже создан\n\n";
		Sleep(1500);
	}
}

void ShowStorage(int mode)
{
	if (mode == 0)
	{
		system("cls");
		std::wcout << L"\n\n\t\t\tТовары \"Игры и скины\"\n\n";
		
		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название Товара\t\t"
			<< L"Кол-во\t" << L"Цена\n\n";

		// Остановился тут
	}
}
