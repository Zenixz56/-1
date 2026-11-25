#include "Accounts.h"

size_t userSize = 3;
size_t currentId = 0;
std::wstring currentStatus;
std::wstring* loginArr = new std::wstring[userSize]{L"admin",L"user1",L"user2"};
std::wstring* passArr = new std::wstring[userSize]{ L"admin",L"user1",L"user2" };
std::wstring* statusArr = new std::wstring[userSize]{ L"SuperAdmin",L"admin",L"user" };
size_t* useridArr = new size_t[userSize]{ 0,1,2 };

void ChangeAccounts()
{
	std::wstring choose;

	while (true)
	{
		

		system("cls");
		std::wcout << L"\n\n\n\t\tРедактор учётных записей\n";
		std::wcout << L"1 - Создать новый аккаунт\n";
		std::wcout << L"2 - Показать всех сотрудников\n";
		std::wcout << L"3 - Изменить пароль\n";
		std::wcout << L"4 - Изменить уровни доступа\n";
		std::wcout << L"4 - Редактировать премии и штрафы сотрудников\n";
		std::wcout << L"4 - Удалить аккаунт\n";
		std::wcout << L"0 - Выход\n";
		std::wcout << L"Ввод: \n";
		GetLine(choose);

		if (choose == L"1")
		{
			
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
			std::wcout << L"\n Выход из редактора учетных записей\n\n";
			Sleep(1200);
			break;
		}
		else
		{
			Err();
		}
	}
}

void CreateNewAccount()
{
	std::wstring chooseLogin, choosePass, chooseStatus, choose;

	while (true)
	{
		while (true)
		{
			system("cls");
			std::wcout << L"Введите логин нового пользователя\n ";
			GetLine(chooseLogin);
			if (chooseLogin == L"exit" ||  chooseLogin == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n";
				Sleep(1500);
				return;
			}
			if (CheckLogin(chooseLogin))
			{
				break;
			}
			else
			{
				Err();
			}
		}
	}
}
void CreateSet()
{
	for (wchar_t i = L'0' ; i <= L'9'; i++)
	{
		loginSymbols.insert(i);
	}
}
bool CheckLogin(const std::wstring& login)
{
	return false;
}
