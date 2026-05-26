#include <iostream>
#include <functional>
#include "Calculator.h"

void DisplayError()
{
	std::cin.clear();
	while (getchar() != '\n');
	std::cout << "That is not an option\n";
	system("pause");
	system("cls");
}

int main()
{
	Calculator calculator;
	while (true)
	{
		int num1;
		int num2;
		int option;
		std::cout << "1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\nInput the operation type: ";
		if (std::cin >> option)
		{
			if (option > 0 && option <= 4)
			{
				std::cout << "Input a number to calculate: ";
				if (std::cin >> num1)
				{
					std::cout << "Input another number to calculate: ";
					if (std::cin >> num2)
					{
						if (option == 4 && num2 == 0)
						{
							std::cout << "Divided by 0: Error\n";
						}
						else
						{
							calculator.Calculate(num1, num2, option);
							system("pause");
							system("cls");
						}
					}
				}
				else
				{
					std::cin.clear();
					while (getchar() != '\n');
				}
			}
			else if (option == 5)
			{
				return 0;
			}
			else
			{
				std::cout << "That is not an option\n";
				system("pause");
				system("cls");
			}
		}
		else
		{

		}
	}
}