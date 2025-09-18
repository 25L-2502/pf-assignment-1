#include<iostream>
using namespace std;
int main()
{
	int num1, num2;
	char op;
	float result;
	cout << "Enter two numbers:";
	cin >> num1;
	cin >> num2;
	cout << "Enter operation:";
	cin >> op;
	switch (op)
	{
	case '+':
		cout <<"Result:";
		result = num1 + num2;
		cout << result;
		break;
	case '-':
		cout << "Result:";
		result = num1 - num2;
		cout << result;
		break;
	case'*':
		cout << "Result:";
		result = num1 * num2;
		cout << result;
		break;
	case'/':
		switch (num2)
		{
		case 0:
			cout << "Result:Division by zero not allowed.";
			break;
		default:
			cout << "Result:";
			result = num1 / num2;
			cout << result;
			break;
		}
		break;
	case '%':
		switch (num2)
		{
		case 0:
			cout << "Result:Modulus by zero not allowed.";
			break;
		default:
			cout << "Result:";
			result = num1 % num2;
			cout << result;
			break;
		}
		break;
	case'>':
		switch (num1 > num2)
		{
		case 1:
			cout << "Result:" << num1 << " is greater than " << num2;
			break;
		default:
			cout << "Result:" << num1 << " is not greater than " << num2;
			break;
		}
		break;
	case '<':
		switch (num1 < num2)
		{
		case 1:
			cout << "Result:" << num1 << " is less than " << num2;
			break;
		default:
			cout << "Result:" << num1 << " is not less than " << num2;
			break;
		}
		break;
	case '=':
		switch (num1 == num2)
		{
		case 1:
			cout << "Result:Both numbers are equal.";
			break;
		default:
			cout << "Result:Both numbers are not equal.";
			break;
		}
		break;
	case '&':
		switch (num1 % 2 == 0 && num2 % 2 == 0)
		{
		case 1:
			cout << "Both numbers are even.";
			break;
		default:
			cout << "Both or atleast one number is not even.";
		}
		break;
	case '|':
		switch (num1 % 2 != 0 || num2 % 2 != 0)
		{
		case 1:
			cout << "Both or atleast 1 number is odd.";
			break;
		default:
			cout << "None of the numbers is odd.";
			break;
		}
		break;
	}
	return 0;
}