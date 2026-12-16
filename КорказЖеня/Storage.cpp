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
				, L"Футболка черная", L"Шорты черные"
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

void CreateCustomStorage()
{
	if (isStorageCreated)
	{
		delete[] idArr;
		delete[] nameArr;
		delete[] countArr;
		delete[] priceArr;

		idArr = nullptr;
		nameArr = nullptr;
		countArr = nullptr;
		priceArr = nullptr;

		sizeSt = 0;
		currentStorageSize = 0;
		isStorageCreated = false;
	}

	AddNewProduct();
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

		std::wcout << L"Изменение цен \"Барахолка\"\n\n";

		std::wcout << std::left << std::setw(6) << L"ID"
			<< std::setw(42) << L"Название товара"
			<< std::setw(10) << L"Кол-во"
			<< L"Цена\n\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << std::left << std::setw(6) << idArr[i]
				<< std::setw(42) << nameArr[i]
				<< std::setw(10) << countArr[i]
				<< std::fixed << std::setprecision(2) << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		system("pause");
	}
	else if (mode == 4)
	{
		system("cls");

		std::wcout << L"Переименование \"Петы\"\n\n";

		std::wcout << std::left << std::setw(6) << L"ID"
			<< std::setw(42) << L"Название товара"
			<< std::setw(10) << L"Кол-во"
			<< L"Цена\n\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << std::left << std::setw(6) << idArr[i]
				<< std::setw(42) << nameArr[i]
				<< std::setw(10) << countArr[i]
				<< std::fixed << std::setprecision(2) << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		system("pause");
	}

	else if (mode == 5)
	{
		system("cls");

		std::wcout << L"Удаление \"Петы\"\n\n";

		std::wcout << std::left << std::setw(6) << L"ID"
			<< std::setw(42) << L"Название товара"
			<< std::setw(10) << L"Кол-во"
			<< L"Цена\n\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << std::left << std::setw(6) << idArr[i]
				<< std::setw(42) << nameArr[i]
				<< std::setw(10) << countArr[i]
				<< std::fixed << std::setprecision(2) << priceArr[i] << L"\n";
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
			system("pause");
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
								
								system("pause");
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
				system("pause");
				continue;
			}

			if (IsNotSame(chooseName, nameArr, sizeSt))
			{
				break;
			}
			else
			{
				std::wcout << L"Данный товар уже есть на складе\n\n";
				system("pause");
			}
		}
		while (true)
		{
			system("cls");

			std::wcout << L"Введите кол-во нового товара или \"exit\" для выхода: ";
			GetLine(chooseCount);
			if (chooseCount == L"exit" || chooseCount == L"Exit")
			{
				std::wcout << L"Отмена добавления нового товара\n\n";
				system("pause");
				return;
			}

			if (IsNumber(chooseCount))
			{
				count = std::stoull(chooseCount);

				if (count < 0 || count > maxStorageSize - currentStorageSize)
				{
					std::wcout << L"Некорректное количество! Максимально возможное количество " << maxStorageSize - currentStorageSize << L"\n\n";
					system("pause");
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

			std::wcout << L"Введите цену нового товара или \"exit\" для выхода: ";
			GetLine(choosePrice);
			if (choosePrice == L"exit" || choosePrice == L"Exit")
			{
				std::wcout << L"Отмена добавления нового товара\n\n";
				system("pause");
				return;
			}

			if (IsNumber(choosePrice))
			{
				price = std::stod(choosePrice);

				if (price < 0 || price > MaxPrice)
				{
					std::wcout << L"Некорректная цена! Максимально возможная цена " << MaxPrice << "\n\n";
					system("pause");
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
			std::wcout << L"Количество: " << count << L"\n";
			std::wcout << L"Цена: " << price << L"\n";
			std::wcout << L"Подтвердить?\n1 - Да\n2 - Нет\n\nВвод: ";
			GetLine(choose);

			if (choose == L"1")
			{
				std::wcout << L"Загрузка новых данных в базу данных...";
				Sleep(2000);

				ArrPushBack(idArr, sizeSt);
				ArrPushBack(nameArr, sizeSt);
				ArrPushBack(countArr, sizeSt);
				ArrPushBack(priceArr, sizeSt);
				sizeSt++;
				idArr[sizeSt - 1] = sizeSt;
				nameArr[sizeSt - 1] = chooseName;
				countArr[sizeSt - 1] = count;
				priceArr[sizeSt - 1] = price;
				currentStorageSize += count;
				isStorageCreated = true;
				std::wcout << L"\n\nНовый товар успешно добавлен!\n\n";
				system("pause");
				break;
			}

			else if (choose == L"2")
			{
				std::wcout << L"Отмена\n\n";
				system("pause");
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
				GetLine(chooseName);

				if (chooseName.size() > 40 || chooseName.size() < 2)
				{
					std::wcout << L"Ошибка длины названия товара\nДопустимое значение от 2 до 40 символов\n\n";
					system("pause");
				}

				else if (!IsNotSame(chooseName, nameArr, sizeSt))
				{
					std::wcout << L"Данный товар уже есть на складе\n\n";
				}

				else
				{
					while (true)
					{
						system("cls");
						std::wcout << nameArr[id] << L"\t" << nameArr[id] << L"-----> " << chooseName << L"\n\n";
						std::wcout << L"Подтвердить?\n1 - Да\n2 - Нет\n\nВвод: ";
						GetLine(choose);

						if (choose == L"1")
						{
							std::wcout << L"Товар успешно переименован\n\n";
							nameArr[id] = chooseName;
							system("pause");
							break;
						}

						else if (choose == L"2")
						{
							std::wcout << L"Отмена переименования товара: " << nameArr[id] << L"\n";
							system("pause");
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

			if (id < 0 || id > sizeSt - 1)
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
					Sleep(500);

					currentStorageSize -= countArr[id];
					ArrDeleteByIndex(idArr, sizeSt, id);
					ArrDeleteByIndex(nameArr, sizeSt, id);
					ArrDeleteByIndex(countArr, sizeSt, id);
					ArrDeleteByIndex(priceArr, sizeSt, id);
					sizeSt--;

					// :)

					for (size_t i = id; i < sizeSt; i++)
					{
						idArr[i] = i + 1;
					}

					std::wcout << L"\n\nТовар успешно удален\n\n";
					system("pause");
					if (sizeSt < 1)
					{
						std::wcout << L"Склад пуст!\n\n";
						system("pause");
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
	}
}


void ChangeStorageLimits()
{
	std::wstring chooseSize, pass;
	size_t size;

	while (true)
	{
		if (currentStatus != L"SuperAdmin")
		{
			std::wcout << L"У вас недостаточно полномочий\n\n";
			system("pause");
			return;
		}

		system("cls");

		std::wcout << L"Занято места: " << currentStorageSize << L" из " << maxStorageSize << L"\n\n";

		std::wcout << L"Введите новое количество мест на складе или \"exit\" для выхода: ";
		GetLine(chooseSize);

		if (chooseSize == L"exit" || chooseSize == L"Exit")
		{
			std::wcout << L"Завершение изменения размера склада\n\n";
			system("pause");
			return;
		}

		else if (IsNumber(chooseSize))
		{
			size = std::stoull(chooseSize);
			if (size < currentStorageSize || size > 100000)
			{
				std::wcout << L"Некорректные лимиты склада!\n";
				std::wcout << L"Нельзя установить сверх текущего количества товаров и не больше " << 100000 << L"\n\n";
				system("pause");
			}

			else
			{
				std::wcout << L"Введите пароль для подтверждения: ";
				GetLine(pass);
				if (pass == passArr[0])
				{
					maxStorageSize = size;
					std::wcout << L"Успешно\n";
					system("pause");
					return;
				}
			}
		}
	}
}
