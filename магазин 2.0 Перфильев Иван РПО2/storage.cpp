#include "storage.h"


size_t sizeSt = 0;
size_t* idArr = nullptr;
std::wstring* nameArr = nullptr;
size_t* countArr = nullptr;
double* priceArr = nullptr;
bool isStorageCreated = false;

size_t maxStorageSize = 15000;
size_t currentStorageSize = 0;

double maxPrice = 200000;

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


		for (size_t i = 0; i < sizeSt; i++)
		{
			currentStorageSize += countArr[i];
		}

		isStorageCreated = true;


	}
	else if (mode == 1)
	{

	}
	else if (mode == 2)
	{

	}
	else if (mode == 3)
	{
		system("cls");
		std::wcout << L"Смена цен на игры и скины";
		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название твоара\t\t"
			<< L"Цена\n\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::fixed << std::left << std::setw(40) << nameArr[i]
				<< L"\t" << std::setprecision(2) << priceArr[i] << L"\n";
		}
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
			<< L"\t\t\t\tКол-во\t" << L"Цена\n\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(70) << nameArr[i]
				<< L"\t" << countArr[i] << L"\t" << priceArr[i] << L"\n\n";

		}
		std::wcout << L"\n\n";
		system("pause");
	}
	else if (mode == 2)
	{
		system("cls");
		std::wcout << L"\n\n\t\t\tТовары \"Игры и скины\"\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название Товара\t\t"
			<< L"\t\t\t\tКол-во\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(70) << nameArr[i]
				<< L"\t" << countArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		std::wcout << L"занято на склад " << currentStorageSize <<
			L" из " << maxStorageSize << L" мест\n\n";
		
	}
}

void AddProduct()
{
	std::wstring chooseId, chooseCount, choose;

	while (true)
	{
		ShowStorage(1);
		std::wcout << L"Ввкдите ID товара или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции пополнения товара\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId))
		{
			int id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"Введите кол_во товара для пополнения: ";
				Getline(chooseCount);

				if (IsNumber(chooseCount))
				{
					size_t count = std::stoull(chooseCount);
					if (count < 0 || count > maxStorageSize - currentStorageSize)
					{
						std::wcout << L"некорректное кол-во! На складе осталось " << 
							maxStorageSize - currentStorageSize << L" свободного мест\n\n";
						Sleep(1700);
					}
					else
					{
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << countArr[id] << L" --------> "
								<< countArr[id] + count << L"\n\n";
							std::wcout << L"Подвердить?\n1 - Yes\n2 - No\n\nВвод: ";
							Getline(choose);
							if (choose == L"1")
							{
								std::wcout << L"Товар успешно пополнен\n\n";
								countArr[id] += count;
								currentStorageSize += count;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена пополнения " << nameArr[id] << L"\n";
								Sleep(1500);
								break;
							}
							else
							{
								Err();
							}
						}
					}
				}
			}
		}
	}
}

void RemoveProduct()
{
	std::wstring chooseId, chooseCount, choose;

	while (true)
	{
		ShowStorage(2);
		std::wcout << L"Ввкдите ID товара или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции списание товара\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId))
		{
			int id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"Введите кол-во товара для списания: ";
				Getline(chooseCount);

				if (IsNumber(chooseCount))
				{
					size_t count = std::stoull(chooseCount);
					if (count < 0 || count > countArr[id])
					{
						std::wcout << L"некорректное кол-во! На складе осталось " <<
							countArr[id] << L" штук\n\n";
						Sleep(1700);
					}
					else
					{
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << countArr[id] << L" --------> "
								<< countArr[id] - count << L"\n\n";
							std::wcout << L"Подвердить?\n1 - Yes\n2 - No\n\nВвод: ";
							Getline(choose);
							if (choose == L"1")
							{
								std::wcout << L"Товар успешно списан\n\n";
								countArr[id] -= count;
								currentStorageSize -= count;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена списаний " << nameArr[id] << L"\n";
								Sleep(1500);
								break;
							}
							else
							{
								Err();
							}
						}
					}
				}
			}
		}
	}
}

void ChangePrice()
{
	std::wstring chooseId, choosePrice, choose;

	while (true)
	{
		ShowStorage(3);
		std::wcout << L"Ввкдите ID товара или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции изменении цены товара\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId))
		{
			int id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"Введите кол-во цены на товар: ";
				Getline(choosePrice);

				if (IsNumber(choosePrice))
				{
					double count = std::stoull(choosePrice);

					if (count < 0 || count > maxPrice) //Закончили тут!!!!!!!!
					{
						std::wcout << L"некорректное кол-во! На складе осталось " <<
							countArr[id] << L" штук\n\n";
						Sleep(1700);
					}
					else
					{
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << countArr[id] << L" --------> "
								<< countArr[id] - count << L"\n\n";
							std::wcout << L"Подвердить?\n1 - Yes\n2 - No\n\nВвод: ";
							Getline(choose);
							if (choose == L"1")
							{
								std::wcout << L"Товар успешно списан\n\n";
								countArr[id] -= count;
								currentStorageSize -= count;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена списаний " << nameArr[id] << L"\n";
								Sleep(1500);
								break;
							}
							else
							{
								Err();
							}
						}
					}
				}
			}
		}
	}
}
