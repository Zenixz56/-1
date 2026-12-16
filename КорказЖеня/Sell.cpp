#include "Sellings.h"

size_t checkSize = 0;
size_t* idArrCheck = nullptr;
std::wstring* nameArrCheck = nullptr;
size_t* countArrCheck = nullptr;
double* priceArrCheck = nullptr;
double* totalPriceArrCheck = nullptr;

double cashIncome = 0.0;
double nonCashIncome = 0.0;
double cashBox = rand() % 6000 + 5000;

void Selling()
{
	std::wstring chooseId, chooseCount, choose, chooseMoney;
	size_t count = 0;
	int id = 0, cardChance = 0, sleepTimer = 0;
	bool isSellingBegin = false;
	double totalSum = 0, money = 0;

	while (true)
	{
		ShowStorage();
		std::wcout << L"Введите ID товара или \"exit\" для завершения покупок: ";
		GetLine(chooseId);

		if ((chooseId == L"exit" || chooseId == L"Exit") && !isSellingBegin)
		{
			std::wcout << L"Выход без покупок\n\n";
			system("pause");
			return;
		}

		else if (chooseId == L"exit" || chooseId == L"Exit")
		{
			double discountSum = 0.0;
			bool isWholeApplied = false;
			bool isPromoApplied = false;

			while (true)
			{
				if (!isWholeApplied)
				{
					double whole = WholeDiscount(totalSum);
					if (whole > 0.0)
					{
						discountSum += whole;
						isWholeApplied = true;
					}
				}

				system("cls");
				PrintCheck(totalSum, discountSum);
				std::wcout << L"Подтвердить покупку?\n1 - Да\n2 - Добавить ещё товары\n3 - Отмена покупки\n4 - Ввести промокод\n\nВвод: ";
				GetLine(choose);
				if (choose == L"1")
				{
					ShoeCovers(totalSum);

					while (true)
					{
						system("cls");
						PrintCheck(totalSum, discountSum);
						std::wcout << L"Выберите способ оплаты\n1 - Наличными\n2 - Картой\n3 - Вернуться назад\n\nВвод: ";
						GetLine(choose);
						if (choose == L"1")
						{
							std::wcout << L"Введите кол-во наличных: ";
							GetLine(chooseMoney);
							if (IsNumber(chooseMoney))
							{
								money = std::stod(chooseMoney);
								if (money < totalSum)
								{
									std::wcout << L"Недостаточно средств!\n";
									system("pause");
								}

								else if (money - totalSum > cashBox)
								{
									std::wcout << L"Нет возможности выдать сдачу! Повторите попытку\n";
									system("pause");
								}

								else
								{
									std::wcout << L"Получено: " << money << L"\n";
									Sleep(300);
									std::wcout << L"Оплата прошла успешно. Сдача: " << money - totalSum << L" рублей\n\n";
									system("pause");
									cashBox += totalSum;
									cashIncome += totalSum;
									awardArr[currentId] += totalSum;
									for (size_t i = 0; i < checkSize; i++)
									{
										currentStorageSize -= countArrCheck[i];
									}
									CheckArrDeleter();
									return;
								}
							}
						}

						else if (choose == L"2")
						{
							cardChance = rand() % 100 + 1;
							sleepTimer = 30;
							std::wcout << L"Приложите карту\n";
							system("pause");

							if (cardChance <= 20)
							{
								for (size_t i = 5; i > 0; i--)
								{
									Beep(i * 100, 100);
									std::wcout << i << L" ";
									Sleep(sleepTimer);
									sleepTimer += 30;
								}
								std::wcout << L"\n\nСоединение не установлено. Повторите попытку\n\n";
								Sleep(500);
							}

							else
							{
								for (size_t i = 1; i <= 5; i++)
								{
									Beep(i * 200, 100);
									std::wcout << i << L" ";
									Sleep(sleepTimer);
									sleepTimer -= 6;
								}
								std::wcout << L"\n\nОплата прошла успешно!\n\n";
								Sleep(500);
								nonCashIncome += totalSum;
								awardArr[currentId] += totalSum;
								for (size_t i = 0; i < checkSize; i++)
								{
									currentStorageSize -= countArrCheck[i];
								}
								CheckArrDeleter();
								return;
							}
						}

						else if (choose == L"3")
						{
							break;
						}

						else if (choose == L"imba" && (currentStatus == L"SuperAdmin" || currentStatus == L"Admin"))
						{
							std::wcout << L"Чек оплачен\n";
							system("pause");
							for (size_t i = 0; i < checkSize; i++)
							{
								currentStorageSize -= countArrCheck[i];
							}
							CheckArrDeleter();
							return;
						}

						else
						{
							Err();
						}
					}
				}

				else if (choose == L"2")
				{
					totalSum += discountSum;
					break;
				}

				else if (choose == L"3")
				{
					for (size_t i = 0; i < checkSize; i++)
					{
						countArr[idArrCheck[i] - 1] += countArrCheck[i];
					}
					CheckArrDeleter();
					std::wcout << L"Отмена покупки\n";
					system("pause");
					return;
				}

				else if (choose == L"4")
				{
					if (!isPromoApplied)
					{
						double promo = PromoCodeDiscount(totalSum);
						if (promo > 0.0)
						{
							discountSum += promo;
							isPromoApplied = true;
						}
					}
					else
					{
						std::wcout << L"Промокод уже применён к этому чеку!\n";
						system("pause");
					}
				}

				else
				{
					Err();
				}
			}
		}

		else if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"Введите количество товара для покупки или \"0\" для выбора другого товара: ";
				GetLine(chooseCount);
				if (chooseCount == L"0")
				{
					std::wcout << L"Отмена\n";
					system("pause");
				}

				else if (IsNumber(chooseCount))
				{
					count = std::stoull(chooseCount);

					if (count < 1 || count > countArr[id])
					{
						std::wcout << L"Ошибка кол-ва. Осталось на складе: " << countArr[id] << L"\n";
						system("pause");
					}

					else
					{
						int checkId = IsNotSame(id, idArrCheck, checkSize);
						if (checkId < 0)
						{
							ArrPushBack(idArrCheck, checkSize);
							ArrPushBack(nameArrCheck, checkSize);
							ArrPushBack(countArrCheck, checkSize);
							ArrPushBack(priceArrCheck, checkSize);
							ArrPushBack(totalPriceArrCheck, checkSize);

							checkSize++;

							idArrCheck[checkSize - 1] = idArr[id];
							nameArrCheck[checkSize - 1] = nameArr[id];
							countArrCheck[checkSize - 1] = count;
							priceArrCheck[checkSize - 1] = priceArr[id];
							totalPriceArrCheck[checkSize - 1] = priceArr[id] * count;
							countArr[id] -= count;
							totalSum += priceArr[id] * count;
						}

						else
						{
							countArrCheck[checkId] += count;
							totalPriceArrCheck[checkId] += count * priceArr[id];
							countArr[id] -= count;
							totalSum += count * priceArr[id];
						}
						std::wcout << L"Товар добавлен в чек\n";
						Sleep(300);
						if (!isSellingBegin)
						{
							isSellingBegin = true;
						}
					}
				}
			}
		}
	}
}

double WholeDiscount(double& totalSum)
{
	size_t itemCount = 0;

	for (size_t i = 0; i < checkSize; i++)
	{
		itemCount += countArrCheck[i];
	}

	if (itemCount > 4)
	{
		double discount = totalSum * 0.10;
		totalSum -= discount;
		return discount;
	}

	return 0;
}

double PromoCodeDiscount(double& totalSum)
{
	std::wstring promo;

	std::wcout << L"Введите промокод или \"0\" для пропуска: ";
	GetLine(promo);

	if (promo == L"PETS15" || promo == L"pets15")
	{
		double discount = totalSum * 0.15;
		totalSum -= discount;
		std::wcout << L"Промокод на скидку 15% применён! Скидка составила: " << discount << L" руб.\n";
		system("pause");

		return discount;
	}

	else if (promo != L"0")
	{
		std::wcout << L"Неверный промокод!\n";
		system("pause");
	}

	return 0;
}

void PrintCheck(const double& totalSum, const double& discountSum)
{
	std::wcout << std::left << std::setw(5) << L"№"
		<< std::setw(6) << L"ID"
		<< std::setw(42) << L"Название товара"
		<< std::setw(15) << L"Цена за ед."
		<< std::setw(10) << L"Кол-во"
		<< L"Итого\n\n";

	for (size_t i = 0; i < checkSize; i++)
	{
		std::wcout << std::left << std::setw(5) << i + 1
			<< std::setw(6) << idArrCheck[i]
			<< std::setw(42) << nameArrCheck[i]
			<< std::setw(15) << std::fixed << std::setprecision(2) << priceArrCheck[i]
			<< std::setw(10) << countArrCheck[i]
			<< totalPriceArrCheck[i] << L"\n";
	}

	if (discountSum > 0.0)
	{
		std::wcout << L"\n\tСумма без скидки: " << totalSum + discountSum;
		std::wcout << L"\n\tСкидка: -" << discountSum;
	}
	std::wcout << L"\n\n\tИтого к оплате: " << totalSum << L"\n\n";
}

void CheckArrDeleter()
{
	delete[] idArrCheck;
	delete[] nameArrCheck;
	delete[] countArrCheck;
	delete[] priceArrCheck;
	delete[] totalPriceArrCheck;

	idArrCheck = nullptr;
	nameArrCheck = nullptr;
	countArrCheck = nullptr;
	priceArrCheck = nullptr;
	totalPriceArrCheck = nullptr;

	checkSize = 0;
}

void ShowIncome()
{
	system("cls");
	std::wcout << L"Наличных в кассе " << cashBox << L"\n";
	std::wcout << L"Доход за наличные " << cashIncome << L"\n";
	std::wcout << L"Доход по бизнесу " << nonCashIncome << L"\n";
	std::wcout << L"Ваши продажи " << awardArr[currentId] << L"\n";
	std::wcout << L"Ваши премии " << awardArr[currentId] * 0.01 << L"\n";
	std::wcout << L"Ваши штрафы " << fineArr[currentId] << L"\n";
	std::wcout << L"Общий доход за смену " << cashIncome + nonCashIncome << L"\n";
	system("pause");
}

void ShoeCovers(double& totalSum)
{
	for (size_t i = 0; i < checkSize; i++)
	{
		if (nameArrCheck[i] == L"Бахилы")
		{
			return;
		}
	}

	int shoeIndex = -1;
	for (size_t i = 0; i < sizeSt; i++)
	{
		if (nameArr[i] == L"Бахилы")
		{
			shoeIndex = static_cast<int>(i);
			break;
		}
	}

	if (shoeIndex == -1 || countArr[shoeIndex] < 1)
	{
		return;
	}

	std::wstring choose;
	double finalShoePrice = priceArr[shoeIndex];

	while (true)
	{
		system("cls");
		std::wcout << L"В вашем чеке отсутствуют бахилы!\n";
		std::wcout << L"Добавить бахилы в корзину за " << priceArr[shoeIndex] << L" руб.?\n";
		std::wcout << L"1 - Да\n2 - Нет\n\nВвод: ";
		GetLine(choose);

		if (choose == L"1")
		{
			std::wcout << L"Бахилы добавлены по обычной цене\n";
			system("pause");
			break;
		}
		else if (choose == L"2")
		{
			finalShoePrice *= 2.0;
			std::wcout << L"Бахилы всё равно добавлены в чек по двойной цене!\n";
			system("pause");
			break;
		}
		else
		{
			Err();
		}
	}

	ArrPushBack(idArrCheck, checkSize);
	ArrPushBack(nameArrCheck, checkSize);
	ArrPushBack(countArrCheck, checkSize);
	ArrPushBack(priceArrCheck, checkSize);
	ArrPushBack(totalPriceArrCheck, checkSize);

	checkSize++;

	idArrCheck[checkSize - 1] = idArr[shoeIndex];
	nameArrCheck[checkSize - 1] = nameArr[shoeIndex];
	countArrCheck[checkSize - 1] = 1;
	priceArrCheck[checkSize - 1] = finalShoePrice;
	totalPriceArrCheck[checkSize - 1] = finalShoePrice;

	countArr[shoeIndex] -= 1;
	totalSum += finalShoePrice;
}