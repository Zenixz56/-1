#ifndef _AUTHORIZASTION_CPP_
#define _AUTHORIZASTION_CPP_


#include "AVTORIZATION.h"
#include "Sellings.h"

#include "AVTORIZATION.h"
#include "Sellings.h"

void Start()
{
	srand(time(NULL));

	while (true)
	{
		std::wstring choose;

		if (Login())
		{
			if (currentStatus == L"SuperAdmin")
			{
				if (!isStorageCreated)
				{
					system("cls");
					std::wcout << L"1 - Использовать готовый склад\n2 - Создать новый склад\n\nВвод: ";
					GetLine(choose);

					if (choose == L"1")
					{
						CreateStorage();
					}

					else if (choose == L"2")
					{
						CreateCustomStorage();
					}

					else
					{
						Err();
						continue;
					}
				}

				SuperAdminMenu();
			}
			else if (currentStatus == L"Admin")
			{
				CreateStorage();
				AdminMenu();
			}
			else if (currentStatus == L"User")
			{
				CreateStorage();
				UserMenu();
			}
			else
			{
				std::wcerr << L"_CURRENT_STATUS_LOGIN_ERROR_";
			}
}
		else
		{
			system("cls");
			std::wcout << L"\t\t\tВсего доброго!";
			Sleep(1000);
			break;
		}
	}
}

	



bool Login()
{
	std::wstring login, pass;
	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\n\t\t\tДобро пожаловать!";
		std::wcout << L"\n\n\t\t\t  Барахолка\n\n\n";
		std::wcout << L"Введите логин или \"exit\" Для выхода: ";
		GetLine(login);
		if (login == L"exit" || login == L"Exit")
		{
			return false;
		}
		else
		{
			std::wcout << L"Введите пароль: ";
			GetLine(pass);
			for (size_t i = 0; i < userSize; i++)
			{
				if (login == loginArr[i] && pass == passArr[i])
				{
					std::wcout << L"Добро пожаловать " << loginArr[i] << L"\n"; 
					std::wcout << L"Ваш уровень доступа: " << statusArr[i];
					currentId = userIdArr[i];
					currentStatus = statusArr[i];
					Sleep(2000);
					return true;
				}
			}
			std::wcout << L"Неверный логин или пароль, Повторите попытку\n\n";
			system("cls");
		}
	}

}

void SuperAdminMenu()
{
	std::wstring choose;
	
	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\n\t\tМеню СуперАдмина\n";
		std::wcout << L"1 - Начать продажу\n";
		std::wcout << L"2 - Показать склад\n";
		std::wcout << L"3 - Пополнить склад\n";
		std::wcout << L"4 - Списать товары\n";
		std::wcout << L"5 - Изменить цены\n";
		std::wcout << L"6 - Редактировать склад\n";
		std::wcout << L"7 - Редактирование сотрудника\n";
		std::wcout << L"8 - Отчет о прибыли\n";
		std::wcout << L"0 - Выход\n";
		std::wcout << L"Ввод: \n";
		GetLine(choose);

		if (choose == L"1")
		{
			Selling();
		}
		else if (choose == L"2")
		{
			ShowStorage();
			system("pause");
		}
		else if (choose == L"3" && sizeSt > 0)
		{
			AddProduct();
		}
		else if (choose == L"4" && sizeSt > 0)
		{
			RemoveProduct();
		}
		else if (choose == L"5" && sizeSt > 0)
		{
			ChangePrice();
		}
		else if (choose == L"6")
		{
			ChangeStorage();
		}
		else if (choose == L"7")
		{
			ChangeAccounts();
		}
		else if (choose == L"8")
		{
			ShowIncome();
		}
		else if (choose == L"0")
		{
			if (LogOut())
			{
				break;
			}
		}
		else
		{
			Err();
		}
	}
}
void AdminMenu()
{
	std::wstring choose;

	while (true)
	{
		system("cls");

		std::wcout << L"\t\tМеню Администратора\n\n";
		std::wcout << L"1 - Начать продажу\n";
		std::wcout << L"2 - Показать склад\n";
		std::wcout << L"3 - Пополнить товары\n";
		std::wcout << L"4 - Списать товары\n";
		std::wcout << L"5 - Редактирование сотрудников\n";
		std::wcout << L"6 - Отчет о прибыли\n";
		std::wcout << L"0 - Выход\n\nВвод: ";
		GetLine(choose);

		if (choose == L"1" && sizeSt > 0)
		{
			Selling();
		}
		else if (choose == L"2" && sizeSt > 0)
		{
			ShowStorage();
			system("pause");
		}
		else if (choose == L"3" && sizeSt > 0)
		{
			AddProduct();
		}
		else if (choose == L"4" && sizeSt > 0)
		{
			RemoveProduct();
		}
		else if (choose == L"5")
		{
			ChangeAccounts();
		}
		else if (choose == L"6")
		{
			ShowIncome();
		}
		else if (choose == L"0")
		{
			if (LogOut())
			{
				break;
			}
		}
		else
		{
			Err();
		}
	}
}

void UserMenu()
{
	std::wstring choose;

	while (true)
	{
		system("cls");

		std::wcout << L"\t\tМеню Сотрудника\n\n";
		std::wcout << L"1 - Начать продажу\n";
		std::wcout << L"2 - Показать склад\n";
		std::wcout << L"3 - Отчет о прибыли\n";
		std::wcout << L"0 - Выход\n\nВвод: ";
		GetLine(choose);

		if (choose == L"1" && sizeSt > 0)
		{
			Selling();
		}
		else if (choose == L"2" && sizeSt > 0)
		{
			ShowStorage();
			system("pause");
		}
		else if (choose == L"3")
		{
			ShowIncome();
		}
		else if (choose == L"0")
		{
			if (LogOut())
			{
				break;
			}
		}
		else
		{
			Err();
		}
	}
}

bool LogOut()
{
	std::wstring choose;
	while (true)
	{
		system("cls");
		std::wcout << L"Введите пароль или \"exit\" для выхода: ";
		GetLine(choose);
		if (choose == L"exit" || choose == L"Exit")
		{
			return false;
		}

		else if (choose == passArr[currentId] || choose == passArr[0])
		{
			std::wcout << L"\nЗавершение смены\n";
			Sleep(500);
			return true;
		}

		else
		{
			Err();
		}
	}
}

#endif // !_AUTHORIZATION_CPP_