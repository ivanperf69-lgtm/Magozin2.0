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
	else if (mode == 3)
	{
		system("cls");
		std::wcout << L"\n\n\t\t\tизменить цену \"Игры или скины\"\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название Товара\t\t"
			<< L"\t\t\t\tцена\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(70) << nameArr[i]
				<< L"\t" << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";

	}
	else if (mode == 4)
	{
		system("cls");
		std::wcout << L"\n\nСмена названия\n\t";
		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название твоара\t\t"
			<< L"Цена\n\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::fixed << std::left << std::setw(40) << nameArr[i]
				<< L"\t" << std::setprecision(2) << priceArr[i] << L"\n";
		}
	}
	else if (mode == 5)
	{
		system("cls");
		std::wcout << L"\n\nУдалить товар\n\t";
		std::wcout << L"ID\t" << L"Название товара\n\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(40)
				<< nameArr[i] << L"\n";
		}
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
					double price = std::stod(choosePrice);

					if (price < 0 || price > maxPrice)
					{
						std::wcout << L"некорректное цена! максимальная цена: " <<
							maxPrice << L" рублей\n\n";
						Sleep(1700);
					}
					else
					{
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << priceArr[id] << L" --------> "
								<< price << L"\n\n";
							std::wcout << L"Подвердить?\n1 - Yes\n2 - No\n\nВвод: ";
							Getline(choose);
							if (choose == L"1")
							{
								std::wcout << L"Товар успешно изменил цену\n\n";
								priceArr[id] = price;
								// :)
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена изменение цены " << nameArr[id] << L"\n";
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

void ChangeStorage()
{
		std::wstring choose;

		while (true)
		{
			system("cls");
			std::wcout << L"\n\n\tРедактировать склад\n\n\n";
			std::wcout << L"1 - Добавить товар\n";
			std::wcout << L"2 - Изменить название\n";
			std::wcout << L"3 - Удалить товар\n";
			std::wcout << L"4 - Изменить количество мест на складе\n";
			std::wcout << L"0 - Выход\n";
			std::wcout << L"Ввод: ";
			Getline(choose);

			if (choose == L"1")
			{
				AddNewProduct();
			}
			else if (choose == L"2" && sizeSt > 0)
			{
				ChangeProductName();
			}
			else if (choose == L"3" && sizeSt > 0)
			{
				DeletProduct();
			}
			else if (choose == L"4")
			{
				ChangeStorageLimits();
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

void AddNewProduct()
{
	std::wstring chooseName, chooseCount, choosePrice, choose;
	size_t count = 0;
	double price = 0;
	while (true)
	{
		while (true)
		{
			system("cls");
			std::wcout << L"Введите название нового товара или \"exit\" для выхода: ";
			Getline(chooseName);

			if (chooseName == L"exit" || chooseName == L"Exit\n\n")
			{
			std::wcout << L"отмена создания нового товара\n\n";
			Sleep(1500);
			return;
			}
			if (chooseName.size() < 3 || chooseName.size() > 40)
			{
				std::wcout << L"Слишком большое или короткое название товара\n\n";
				Sleep(1500);
				continue;
			}
			
			if (IsNotSame(chooseName, nameArr, sizeSt))
			{
				break;
			}
			else
			{
				std::wcout << L"Такой товар уже есть на складе";
				Sleep(1500);
			}
		}

		while (true)
		{
			system("cls");
			std::wcout << L"Введите кол-во нового товара или \"exit\" для выхода: ";
			Getline(chooseCount);

			if (chooseCount == L"exit" || chooseCount == L"Exit\n\n")
			{
				std::wcout << L"отмена создания нового товара\n\n";
				Sleep(1500);
				return;
			}
			if (IsNumber(chooseCount))
			{
				count = std::stoull(chooseCount);
				if (count < 0 || count > maxStorageSize - currentStorageSize)
				{
					std::wcout << L"некорректное кол-во! На складе осталось " <<
						maxStorageSize - currentStorageSize << L" свободного мест\n\n";
					Sleep(1700);
				}
				else
				{
					break;
				}
			}
			
		}

		while (true)
		{
			system("cls");
			std::wcout << L"Введите стоимость нового товара или \"exit\" для выхода: ";
			Getline(choosePrice);

			if (choosePrice == L"exit" || choosePrice == L"Exit\n\n")
			{
				std::wcout << L"Отмена создания нового товара\n\n";
				Sleep(1500);
				return;
			}
			if (IsNumber(choosePrice))
			{
				price = std::stod(choosePrice);

				if (price < 0 || price > maxPrice)
				{
					std::wcout << L"некорректное цена! Максимальная цена: " <<
						maxPrice << L" рублей\n\n";
					Sleep(1700);
				}
				else
				{
					break;
				}
			}

		}

		while (true)
		{
			system("cls");
			std::wcout << L"Новый товар: " << chooseName << L"\n";
			std::wcout << L"Кол-во: " << count << L"\n";
			std::wcout << L"Цена: " << price << L"\n";
			std::wcout << L"Подтвердить: \n1 - Yes\n2 - No\n\nВвод: ";
			Getline(choose);

			if (choose == L"1")
			{
				std::wcout << L"Создаём товар на склад ";
				for (size_t i = 0; i < 10; i++)
				{
					Sleep(550);
					std::wcout << L"=";
				}
				Sleep(500);

				ArrPyshBack(idArr, sizeSt);
				ArrPyshBack(nameArr, sizeSt);
				ArrPyshBack(countArr, sizeSt);
				ArrPyshBack(priceArr, sizeSt);
				sizeSt++;
				idArr[sizeSt - 1] = sizeSt;
				nameArr[sizeSt - 1] = chooseName;
				countArr[sizeSt - 1] = count;
				priceArr[sizeSt - 1] = price;
				currentStorageSize += count;
				// :)
				std::wcout << L"\n\nТовар успешно добавлен\n\n";
				Sleep(1500);
				break;


			}
			else if (choose == L"2")
			{
				std::wcout << L"Отмена\n";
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

void ChangeProductName()
{
	std::wstring chooseId, chooseName, choose;
	while (true)
	{
	
	ShowStorage(4);
	std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
	Getline(chooseId);
	if (chooseId == L"exit" || chooseId == L"Exit\n\n")
	{
		std::wcout << L"отмена изменение названия\n\n";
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
			std::wcout << L"Введите название нового товара или \"exit\" для выхода: ";
			Getline(chooseName);

			if (chooseName.size() < 3 || chooseName.size() > 40)
			{
				std::wcout << L"Слишком большое или короткое название товара\n\n";
				Sleep(1500);
				continue;
			}

			if (IsNotSame(chooseName, nameArr, sizeSt))
			{
				while (true)
				{
					system("cls");
					std::wcout << nameArr[id] << L"------> " << chooseName << L"\n\n";
					std::wcout << L"\t Подтвердить?\n\n 1 - Yes\t\t2 - No\n\nВвод: ";
					Getline(choose);
					if (choose == L"1")
					{
						std::wcout << L"\nТовар успешно переименован\n\n";
						nameArr[id] = chooseName;
						Sleep(1500);
						break;
					}
					else if (choose == L"2")
					{
						std::wcout << L"\nОтмена переименования товара\n\n";
						Sleep(1500);
						break;
					}
				}
			}
			else
			{
				std::wcout << L"такой товар уже на складе";
				Sleep(1500);
			}

		
		}
	}
	else
	{
		Err();
	}
	}
}

void DeletProduct()
{
	std::wstring chooseId, pass;

	while (true)
	{
		ShowStorage(5);
		std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit\n\n")
		{
			std::wcout << L"отмена удаления товара\n\n";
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
				std::wcout << L"\t\nПодтвердите удаление товара: " << nameArr[id] <<
					L"\nВведите пороль админа: ";
				Getline(pass);
				if (pass == passArr[0])
				{
					std::wcout << L"Удаление товара";
					for (size_t i = 0; i < 10; i++)
					{
						Sleep(500);
						std::wcout << L"=";
					}
					Sleep(500);

					currentStorageSize -= countArr[id];
					ArrDeleteByIndex(idArr, sizeSt, id);
					ArrDeleteByIndex(nameArr, sizeSt, id);
					ArrDeleteByIndex(countArr, sizeSt, id);
					ArrDeleteByIndex(priceArr, sizeSt, id);
					sizeSt--;
					for (size_t i = id; i < sizeSt; i++)
					{
						idArr[i] = i + 1;
					}
					std::wcout << L"\n\nТовар успешно удалён\n\n";
					Sleep(1500);
					if (sizeSt < 1)
					{
						std::wcout << L"Склад пустой\n\n";
						Sleep(1000);
						return;
					}
					continue;
				}
				else
				{
					Err();
				}
			}

		}
		else
		{
			Err();
		}
	}
}

void ChangeStorageLimits()
{
	std::wcout << L"\n\nВ процессе разработки\n\n";
	Sleep(1500);
}
