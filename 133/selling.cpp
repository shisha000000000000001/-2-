#include "allfile.hpp"

bool sele = false;
bool sele2 = false;
size_t checkSize = 0;
int* idArrCheck;
std::string* nameArrCheck;
unsigned int* countArrCheck;
double* priceArrCheck;
double* totalPriceArrCheck;

double cashIncome = 0;
double bankIncome = 0.0;
double cash = 100000 + rand() % 100000;

void Selling() {
	std::string chooseId, chooseCount, chooseMoney, choose;
	unsigned int id = 0, count = 0, index = -1;
	double money = 0.0, totalSum = 0.0;
	bool isFirst = false;

	checkSize = 0;
	sele = false;
	sele2 = false;

	while (true)
	{
		ShowStorage();

		std::cout << "\nВведите ID товара для покупки или \"exit\" завершения покупок - ";
		Getline(chooseId);
		if (chooseId == "exit")
		{
			system("cls");

			if (isFirst == false)
			{
				std::cout << "Выход без покупок\n";
				Sleep(1500);
				system("cls");
				break;
			}
			if (totalSum > 1000) {
				sele = true;
				totalSum -= 200;
			}
			PrintCheck(totalSum);

			std::cout << "\nПодтвердить покупку?\n1 - Да\t2 - Нет\t3 - Отмена\nВвод - ";
			Getline(choose);

			if (choose == "1")
			{
				while (true)
				{
					system("cls");

					std::cout << "Выберите способ оплаты\n1 - Наличными\t2 - Безнал\nВвод - ";
					Getline(choose);
					if (choose == "1")
					{
						std::cout << "введите кол-во наличных - ";
						Getline(chooseMoney);
						if (IsNumber(chooseMoney))
						{
							money = std::stod(chooseMoney);
							if (money < totalSum)
							{
								std::cout << "Недостаточно денег\n";
								Sleep(1500);
								continue;
							}
							else if (money - totalSum > cash)
							{
								std::cout << "Нет возможности дать сдачи. Повторите попытку\n";
								Sleep(1500);
								continue;
							}
							else
							{
								std::cout << "Ваши - " << money << "\n";
								Sleep(1500);
								std::cout << "Оплата успешно. Сдача - " << money - totalSum << "рублей\n";
								Sleep(1500);
								cash += totalSum;
								cash -= money - totalSum;
								cashIncome += totalSum;
								salseArr[currentID] += totalSum;
								system("cls");
								break;
							}
						}
					}
					else if (choose == "2")
					{
						std::cout << "Приложите карту\n\n";
						Sleep(1500);
						if (rand() % 10 + 1 <= 2)
						{
							for (size_t i = 0; i < 5; i++)
							{
								std::cout << i + 1 << "\t";
								Sleep(500);
							}
							std::cout << "\nСоединение не установлено. Повторите попытку\n";
							Sleep(1500);
						}
						else
						{
							for (size_t i = 0; i < 5; i++)
							{
								std::cout << i + 1 << "\t";
								Sleep(500);
							}
							std::cout << "\nОплата прошла успешно!\nСпасибо за покупку\n";
							bankIncome += totalSum;
							salseArr[currentID] += totalSum;
							Sleep(1500);
							break;
						}
					}
					else if (choose == "vesel")
					{
						std::cout << "Спасибо за покупку\n";
						Sleep(1500);
						system("cls");
						break;
					}
					else
					{
						Err();
						continue;
					}
				}
			}
			else if (choose == "2")
			{
				continue;
			}
			else if (choose == "3")
			{
				std::cout << "Отмена покупки!\n";
				StorageReturner();
				Sleep(1500);
				system("cls");
				return;
			}
			else
			{
				Err();
				continue;
			}

			delete[]idArrCheck;
			delete[]nameArrCheck;
			delete[]countArrCheck;
			delete[]priceArrCheck;
			delete[]totalPriceArrCheck;

			idArrCheck = nullptr;
			nameArrCheck = nullptr;
			countArrCheck = nullptr;
			priceArrCheck = nullptr;
			totalPriceArrCheck = nullptr;

			sele = false;
			sele2 = false;

			system("cls");

			break;
		}

		if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > storageSize - 1)
			{
				std::cout << "Ошибка ID\n";
				Sleep(1500);
				continue;
			}
		}
		else
		{
			continue;
		}

		std::cout << "\nВведите кол-во товара или \"exit\" для выбора другого товара - ";
		Getline(chooseCount);
		if (chooseCount == "exit")
		{
			std::cout << "Отмена покупки товара - " << nameArr[id] << "\n\n";
			Sleep(1500);
			continue;
		}

		if (IsNumber(chooseCount))
		{
			count = std::stoi(chooseCount);
			if (count < 1 || count > countArr[id])
			{
				std::cout << "Ошибка кол-ва! Максимум: " << countArr[id] << "\n\n";
				Sleep(1500);
				continue;
			}

			bool isEnergyDrink = (id + 1 >= 2 && id + 1 <= 10);

			if (isEnergyDrink && count >= 5)
			{
				unsigned int freeItems = count / 5;
				unsigned int totalItems = count + freeItems;

				if (totalItems > countArr[id])
				{
					std::cout << "Недостаточно товара на складе для применения акции!\n";
					std::cout << "Доступно: " << countArr[id] << ", требуется с учетом акции: " << totalItems << "\n\n";
					Sleep(2000);
					continue;
				}

				std::cout << "\n=== АКЦИЯ '5+1' на энергетики! ===\n";
				std::cout << "При покупке " << count << " энергетиков вы получаете " << freeItems << " бесплатно!\n";
				std::cout << "Итого будет выдано: " << totalItems << " штук\n";
				std::cout << "Экономия: " << freeItems * priceArr[id] << " рублей\n\n";

				std::cout << "Применить акцию?\n1 - Да\t2 - Нет (купить без акции)\nВвод - ";
				std::string applyPromo;
				Getline(applyPromo);

				if (applyPromo == "1")
				{
					sele2 = true;
					unsigned int originalCount = count;
					count = totalItems;

					CheckArrPushback();

					if (isFirst == false)
					{
						isFirst = true;
					}

					index++;
					idArrCheck[index] = idArr[id];
					nameArrCheck[index] = nameArr[id] + " (оплачено: " + std::to_string(originalCount) + ")";
					priceArrCheck[index] = priceArr[id];
					countArrCheck[index] = count;
					totalPriceArrCheck[index] = originalCount * priceArr[id];
					countArr[id] -= count;
					totalSum += totalPriceArrCheck[index];

					std::cout << "\nАкция применена! Вы получаете " << freeItems << " энергетиков бесплатно!\n\n";
					Sleep(1500);
					continue;
				}
				else if (applyPromo == "2")
				{
					std::cout << "Акция не применена. Покупка без учета акции.\n\n";
					Sleep(1500);
				}
				else
				{
					Err();
					continue;
				}
			}
		}
		else
		{
			continue;
		}

		CheckArrPushback();

		if (isFirst == false)
		{
			isFirst = true;
		}


		index++;
		idArrCheck[index] = idArr[id];
		nameArrCheck[index] = nameArr[id];
		priceArrCheck[index] = priceArr[id];
		countArrCheck[index] = count;
		totalPriceArrCheck[index] = count * priceArr[id];
		countArr[id] -= count;
		totalSum += totalPriceArrCheck[index];

		std::cout << "\nТовар успешно добавлен в чек!\n\n";

		Sleep(1500);
	}
}

void CheckArrPushback() {
	checkSize++;
	int* idArrCheckTemp = new int[checkSize];
	std::string* nameArrCheckTemp = new std::string[checkSize];
	unsigned int* countArrCheckTemp = new unsigned int[checkSize];
	double* priceArrCheckTemp = new double[checkSize];
	double* totalPriceArrCheckTemp = new double[checkSize];

	FillArr(idArrCheckTemp, idArrCheck, checkSize - 1);
	FillArr(nameArrCheckTemp, nameArrCheck, checkSize - 1);
	FillArr(countArrCheckTemp, countArrCheck, checkSize - 1);
	FillArr(priceArrCheckTemp, priceArrCheck, checkSize - 1);
	FillArr(totalPriceArrCheckTemp, totalPriceArrCheck, checkSize - 1);

	std::swap(idArrCheckTemp, idArrCheck);
	std::swap(nameArrCheckTemp, nameArrCheck);
	std::swap(countArrCheckTemp, countArrCheck);
	std::swap(priceArrCheckTemp, priceArrCheck);
	std::swap(totalPriceArrCheckTemp, totalPriceArrCheck);

	delete[]idArrCheckTemp;
	delete[]nameArrCheckTemp;
	delete[]countArrCheckTemp;
	delete[]priceArrCheckTemp;
	delete[]totalPriceArrCheckTemp;
}

void PrintCheck(double& totalSum) {
	std::cout << "№\t" << "ID\t" << std::left << std::setw(30) << "Название товара\t\t" << "Цена за ед\t" << "Кол-во\t" << "Итого\n";

	for (size_t i = 0; i < checkSize; i++)
	{
		std::cout << i + 1 << "\t" << idArrCheck[i] << "\t" << std::left << std::setw(30) << nameArrCheck[i] << "\t" << priceArrCheck[i] << "\t\t" << countArrCheck[i] << "\t" << totalPriceArrCheck[i] << "\n";
	}

	std::cout << "\n";
	if (sele) {
		std::cout << "Применена скидка 200 рублей (при покупке от 1000 рублей)\n";
	}
	if (sele2)
	{
		std::cout << "Применена акция 5+1 на энергетики (за каждые 5 энергетиков 1 в подарок)\n";
	}

	std::cout << "\nИтого к оплате - " << totalSum << "\n\n";
}

void StorageReturner() {
	for (size_t i = 0; i < checkSize; i++)
	{
		countArr[idArrCheck[i] - 1] += countArrCheck[i];
	}

	delete[]idArrCheck;
	delete[]nameArrCheck;
	delete[]countArrCheck;
	delete[]priceArrCheck;
	delete[]totalPriceArrCheck;

	idArrCheck = nullptr;
	nameArrCheck = nullptr;
	countArrCheck = nullptr;
	priceArrCheck = nullptr;
	totalPriceArrCheck = nullptr;

	checkSize = 0;
}
