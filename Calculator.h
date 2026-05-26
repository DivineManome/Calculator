#pragma once
#include <vector>

class Calculator
{
public:
	Calculator();
	void Calculate(int num1, int num2, int operationType);
	void Add(int num1, int num2);
	void Subtract(int num1, int num2);
	void Divide(int num1, int num2);
	void Multiply(int num1, int num2);
private:
	std::vector<void (Calculator::*)(int, int)> _operations;
};