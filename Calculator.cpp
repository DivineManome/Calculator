#include "Calculator.h"
#include <iostream>
#include <vector>

Calculator::Calculator()
{
	_operations.push_back(&Calculator::Add);
	_operations.push_back(&Calculator::Subtract);
	_operations.push_back(&Calculator::Multiply);
	_operations.push_back(&Calculator::Divide);
}

void Calculator::Calculate(int num1, int num2, int operationType)
{
	(this->*_operations[operationType - 1])(num1, num2);
}

void Calculator::Add(int num1, int num2)
{
	std::cout << num1 << " + " << num2 << " = " << num1 + num2 << "\n";
}

void Calculator::Subtract(int num1, int num2)
{
	std::cout << num1 << " - " << num2 << " = " << num1 - num2 << "\n";
}

void Calculator::Divide(int num1, int num2)
{
	std::cout << num1 << " / " << num2 << " = " << num1 / num2 << "\n";
}

void Calculator::Multiply(int num1, int num2)
{
	std::cout << num1 << " * " << num2 << " = " << num1 * num2 << "\n";
}
