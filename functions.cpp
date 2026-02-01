#include <iostream>
using namespace std;

int getAdd(int number1, int number2) {
	int sum = number1 + number2;
	return sum;
}

int getMul(int number1, int number2) {
	int multiplication = number1 * number2;
	return multiplication;
}

int getSub(int number1, int number2) {
	int sub = number1 - number2;
	return sub;
}

int getDev(int Numerator, int Denominator) {
	if (Denominator != 0) {
		int dev = Numerator / Denominator;
		return dev;
	}
	else
	{
		cout << "error" << endl;
	}
}

string checkOddOrEven(int number) {

	string checkState;
	if (number % 2 == 0)
	{
		checkState = "even";
	}
	else if (number % 2 != 0)
	{
		checkState = "odd";
	}
	return checkState;
}

int getMod(int number1, int number2) {
	if (number2 != 0) {
		int mod = number1 % number2;
		return mod;
	}
	else {
		cout << "error" << endl;
	}
}

int getAbsolute(int number) {
	int abs;
	if (number < 0) {
		abs = number * -1;
	}
	else
	{
		abs = number;
	}
	return abs;
}

int getFactorian(int number) {
	int factorian = 1;
	for (int i = 2; i <= number; i++)
	{
		factorian *= i;
	}
	return factorian;
}
float getPower(int number1, int number2) {
	float power = 1;
	if (number2 >= 0)
	{
		for (int i = 0; i < number2; i++)
		{
			power *= number1;
		}
		return power;
	}
	else {
		for (int i = 0; i < number2 * -1; i++)
		{
			power *= number1;
		}
		power = 1 / power;
		return power;
	}
}

void executeCalculator(int x, int num1, int num2) {

	switch (x)
	{
	case 1:
		cout << getAdd(num1, num2) << endl;
		break;
	case 2:
		cout << getMul(num1, num2) << endl;
		break;
	case 3:
		cout << getSub(num1, num2) << endl;
		break;
	case 4:
		cout << getDev(num1, num2) << endl;
		break;
	case 5:
		cout << checkOddOrEven(num1) << endl;
		cout << checkOddOrEven(num2) << endl;
		break;
	case 6:
		cout << getMod(num1, num2) << endl;
		break;
	case 7:
		cout << getAbsolute(num1) << endl;
		cout << getAbsolute(num2) << endl;
		break;
	case 8:
		cout << getFactorian(num1) << endl;
		cout << getFactorian(num2) << endl;
		break;
	case 9:
		cout << getPower(num1, num2) << endl;
	case 10:
	default:
		break;

	}
}

void menu() {
	cout << "Menu" << endl;
	cout << "1) Add, 2) Multiplication, 3) Subract, 4) Devision, 5) Check Odd or Even, 6) Mod, 7) Absolute, 8) Factorian, 9) Power 10) End" << endl;
}
int main()
{
	while (true) {
		int num1, num2;
		cout << "enter num1 " << endl;
		cin >> num1;
		cout << "enter num2 " << endl;
		cin >> num2;

		menu();

		int case1;
		cout << "enter your case " << endl;
		cin >> case1;
		executeCalculator(case1, num1, num2);
		if (case1 == 10)
		{
			break;
		}
	}
}

