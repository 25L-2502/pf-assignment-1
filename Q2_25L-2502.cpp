#include<iostream>
using namespace std;
int main()
{
	int num;
	cout << "Enter a number:";
	cin >> num;
	if (num % 2 == 0)
	{
		cout << "The number is Even." << endl;
		if (num % 4 == 0)
			cout << "It is divisible by 4.";
		else
			cout << "It is not divisible by 4.";
	}
	else
	{
		cout << "The number is odd." << endl;
		if (num % 3 == 0)
			cout << "It is divisible by 3.";
		else
			cout << "It is not divisible by 3.";
	}
	return 0;
}