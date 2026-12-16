#include <io.h>
#include <fcntl.h>
#include "AVTORIZATION.h"
#include <iostream>




int main()
{
	_setmode(_fileno(stdin), _O_U16TEXT);
	_setmode(_fileno(stdout), _O_U16TEXT);

	

	Start();
	delete[] loginArr;
	delete[] passArr;
	delete[] statusArr;
	delete[] userIdArr;
	delete[] fineArr;
	delete[] awardArr;
	if (isStorageCreated)
	{
		delete[]idArr;
		delete[]nameArr;
		delete[]countArr;
		delete[]priceArr;
	}
	

	return 0;
}


/*
	Авторизация: ввод логина и пароля 
	Аккаунты: бд пользователей + функции. Супер админ, Админ, Пользователь.
	Продажи: покупк, оплата, чек
	Склад: бд товаров, функции
	служебные: всяка для работы программы

*/