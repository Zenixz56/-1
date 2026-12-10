#include "Storage.h"

size_t sizeSt = 0;
size_t* idArr = nullptr;
std::wstring* nameArr = nullptr;
size_t* countArr = nullptr;
double* priceArr = nullptr;
bool isStorageCreated = false;

size_t maxStorageSize = 2000;
size_t currentStorageSize = 0;
double MaxPrice = 150000;
void CreateStorage(int mode)
{

	if (mode == 0 && !isStorageCreated)
	{
		const size_t staticSize = 10;

		size_t idArrstatic[staticSize]{ 1,2,3,4,5,6,7,8,9,10 };
		std::wstring nameArrStatic[staticSize]
		{
			L"Футболка белая с принтом", L"Кофта с капюшенном черная",
				L"Джинсы узкие синие", L"Шорты серые", L"Кроссовки nike модные",
				L"Кепка с большим козырьком", L"Подштаники теплые", L"Кофта с утиплителем"
				L"Ботинки зимние с шипами на подошве", L"Футболка черная", L"Шорты черные"
		};
		size_t countArrStatic[staticSize]{ 10,6,8,15,4,9,6,6,3,7 };
		double priceArrStatic[staticSize]{ 143.4, 210.4, 452.1, 377.3, 116.8, 207.2, 140.4,
		210.3, 899.9, 1900.0 };

		sizeSt = staticSize;
		idArr = new size_t[sizeSt];
		nameArr = new std::wstring[sizeSt];
		countArr = new size_t[sizeSt];
		priceArr = new double[sizeSt];

		FillArray(idArrstatic, idArr, sizeSt);
		FillArray(nameArrStatic, nameArr, sizeSt);
		FillArray(countArrStatic, countArr, sizeSt);
		FillArray(priceArrStatic, priceArr, sizeSt);

		for (size_t i = 0; i < sizeSt; i++)
		{
			currentStorageSize += countArrStatic[i];
		}
		isStorageCreated = true;
	}
	else if (mode == 1)
	{
		//to do
	}
	else
	{
		std::wcout << L"Склад уже создан\n\n";
		Sleep(1500);
	}
}


void ShowStorage(int mode)
{
	if (mode == 0)
	{
		system("cls");

		std::wcout << L"\n\n\t\t\tТовары \n\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(50) << L"Название товара\t\t"
			<< L"Цена\t" << L"Цена\n\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::fixed << std::left << std::setw(50)
				<< nameArr[i] << L"\t" << countArr[i] << L"\t" << std::setprecision(2) << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		system("pause");
	}
	else if (mode == 1)
	{
		system("cls");

		std::wcout << L"\n\n\t\t\tПополнение товаров на складе \n\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(50) << L"Название товара\t\t"
			<< L"Кол-во\n\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(50)
				<< nameArr[i] << L"\t" << countArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		std::wcout << L"Занятого места " << currentStorageSize << L" из " << maxStorageSize;
	}
	else if (mode == 2)
	{
		system("cls");

		std::wcout << L"\n\n\t\t\tСписание товаров на складе \n\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(50) << L"Название товара\t\t"
			<< L"Кол-во\n\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(50)
				<< nameArr[i] << L"\t" << countArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		std::wcout << L"Занятого места " << currentStorageSize << L" из " << maxStorageSize;
	}
	else if (mode == 3)
	{
		system("cls");

		std::wcout << L"\n\n\t\t\tИзменение цен \"Барахолка\"";

		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название товара\t\t" << L"Цена\n\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::fixed << std::left << std::setw(40)
				<< L"\t" << std::setprecision(2) << priceArr << L"\n";
		}
		std::wcout << L"\n\n";
	}
	else if (mode == 4);
	{
		system("cls");

		std::wcout << L"\n\n\t\t\t Переименование \n\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(50) << L"Название товара\t\t"
			<< L"Цена\t" << L"Цена\n\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::fixed << std::left << std::setw(50)
				<< nameArr[i] << L"\t" << countArr[i] << L"\t" << std::setprecision(2) << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		system("pause");

	}
	else if (mode == 5);
	{
		system("cls");

		std::wcout << L"\n\n\t\t\tУдаление \n\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(50) << L"Название товара\t\t"
			<< L"Цена\t" << L"Цена\n\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::fixed << std::left << std::setw(50)
				<< nameArr[i] << L"\t" << countArr[i] << L"\t" << std::setprecision(2) << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		system("pause");
	}
	
}
	

	


void AddProduct()
{
	std::wstring chooseId, chooseCount, choose;

	while (true)
	{
		ShowStorage(1);

		std::wcout << L"Введите ID товара или \"exit\" Для выхода: ";
		GetLine(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции пополнения товара\n\n";
			Sleep(1200);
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
				std::wcout << L"Введите кол-во товара для пополнения: ";
				GetLine(chooseCount);
				if (IsNumber(chooseCount))
				{
					size_t count = std::stoull(chooseCount);
					if (count < 0 || count > maxStorageSize - currentStorageSize)
					{
						std::wcout << L"Некоректное кол-во! На складе осталось: " << maxStorageSize
							- currentStorageSize << L"Свободных мест\n";
						Sleep(2000);
					}
					else
					{
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << countArr[id] << L" ---> "
								<< countArr[id] + count << L"\n";
							std::wcout << L"Подтвердить?\n1 - Да \n2 - Нет\nВвод: ";
							GetLine(choose);

							if (choose == L"1")
							{
								std::wcout << L"Товар успешно пополнен\n";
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

		std::wcout << L"Введите ID товара или \"exit\" Для выхода: ";
		GetLine(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции списания товара\n\n";
			Sleep(1200);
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
				GetLine(chooseCount);
				if (IsNumber(chooseCount))
				{
					size_t count = std::stoull(chooseCount);
					if (count < 0 || count > countArr[id])
					{
						std::wcout << L"Некоректное кол-во! На складе осталось: " << maxStorageSize
							- currentStorageSize << L"ед. товара\n";
						Sleep(2000);
					}
					else
					{
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << countArr[id] << L" ---> "
								<< countArr[id] - count << L"\n";
							std::wcout << L"Подтвердить?\n1 - Да \n2 - Нет\nВвод: ";
							GetLine(choose);

							if (choose == L"1")
							{
								std::wcout << L"Товар успешно списан\n";
								countArr[id] -= count;
								currentStorageSize += count;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена списания " << nameArr[id] << L"\n";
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
	std::wstring chooseId, chooseCount, choosePrice, choose;

	while (true)
	{
		ShowStorage(3);

		std::wcout << L"Введите ID товара или \"exit\" Для выхода: ";
		GetLine(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции изменения цен\n\n";
			Sleep(1200);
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
				std::wcout << L"Введите новую стоимость товара: ";
				GetLine(choosePrice);
				if (IsNumber(choosePrice))
				{
					double price = std::stod(chooseCount);
					if (price < 0 || price > MaxPrice)
					{
						std::wcout << L"Некоректное цена! Максимально возможная цена: " << MaxPrice
							 << L"Рублей\n";
						Sleep(2000);
					}
					else
					{
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << priceArr[id] << L" ---> "
								<< price << L"\n";
							std::wcout << L"Подтвердить?\n1 - Да \n2 - Нет\nВвод: ";
							GetLine(choose);

							if (choose == L"1")
							{
								std::wcout << L"Цена успешно изменена\n";
								priceArr[id] = price;
								// :)
								
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена изменения цены " << nameArr[id] << L"\n";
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
	while (true)
	{
		std::wstring choose;

		system("cls");
		std::wcout << L"\n\n\n\t\tРедактирование склада\n";
		std::wcout << L"1 - Добавить новый товар\n";
		std::wcout << L"2 - Изменить название товара\n";
		std::wcout << L"3 - Удаление товара\n";
		std::wcout << L"4 - Изменить лимит\n";
		std::wcout << L"0 - Выход\n";
		std::wcout << L"Ввод: \n";
		GetLine(choose);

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
			DeleteProduct();
		}
		else if (choose == L"4")
		{
			ChangeStorageLimits();
		}

		else if (choose == L"0")
		{
			std::wcout << L"\n Выход из редактора склада\n\n";
			Sleep(1200);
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

			std::wcout << L"Введите название нового товара или \"exit\" Для выхода: ";
			GetLine(chooseName);
			if (chooseName == L"exit" || chooseName == L"Exit")
			{
				std::wcout << L"Отмена добавления нового товара\n";
				Sleep(1500);
				return;
			}
			if (chooseName.size() > 40 || chooseName.size() < 3)
			{
				std::wcout << L"Ошибка длинны названия товара\nДопустимое значение от 3 до 40 символов\n";
				Sleep(1500);
			}
			if (chooseName.size() > 40 || chooseName.size() < 3)
			{
				std::wcout << L"Ошибка длины названия товара\n Допустимое значение";
				Sleep(1500);
				continue;
			}
			if (IsNotSame(chooseName, nameArr, sizeSt))
			{
				break;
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

		std::wcout << L"Введите ID товара или \"exit\" Для выхода: ";
		GetLine(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции переименования товара\n\n";
			Sleep(1200);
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
				std::wcout << L"Введите кол-во товара для пополнения: ";
				GetLine(chooseCount);
				while (true)
				{
					system("cls");

					std::wcout << L"Введите название нового товара или \"exit\" Для выхода: ";
					GetLine(chooseName);
					if (chooseName == L"exit" || chooseName == L"Exit")
					{
						std::wcout << L"Отмена добавления нового товара\n";
						Sleep(1500);
						return;
					}
					if (chooseName.size() > 40 || chooseName.size() < 3)
					{
						std::wcout << L"Ошибка длинны названия товара\nДопустимое значение от 3 до 40 символов\n";
						Sleep(1500);
					}
					if (chooseName.size() > 40 || chooseName.size() < 3)
					{
						std::wcout << L"Ошибка длины названия товара\n Допустимое значение";
						Sleep(1500);
						continue;
					}
					if (!IsNotSame(chooseName, nameArr, sizeSt))
					{
						std::wcout << L"Данный твоар уже есть на складе\n\n";
					}

					else

					{
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << L" ---> " << chooseName << L"\n\n";
								
							std::wcout << L"Подтвердить?\n1 - Да \n2 - Нет\nВвод: ";
							GetLine(choose);

							if (choose == L"1")
							{
								std::wcout << L"Товар успешно переименован\n";
								nameArr[id] = chooseName;
								
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена переименования товара " << nameArr[id] << L"\n";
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

void DeleteProduct()
{
	std::wstring chooseId, pass;

	while (true)
	{
		ShowStorage(5);
		
		std::wcout << L"Введите ID товара или\"exit\" для выхода: ";
		GetLine(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции удаления товаров\n\n";
			system("pause");
			return;
		}
		else if (IsNumber(chooseId))
		{
			int id = std::stoi(chooseId) - 1;

			if (id < 0 || id sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"Подтвердите удаление товара: " << nameArr[id] << L"\nВвежите пароль Супер Администратора: ";
				GetLine(pass);

				if (pass == passArr[0])
				{
					std::wcout << L"Удаление товара";
					for (size_t i = 0; i < 5; i++)
					{
						Sleep(1000);
						std::wcout << L" .";

					}
					Sleep(700);
				}
			}
		}
	}
}

void ChangeStorageLimits()
{
	std::wcout << L"\n\nВ процессе разработки\n\n";
	Sleep(1500);
}
