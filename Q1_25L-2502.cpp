#include<iostream>
#include<string>
using namespace std;

int main()
{
	int choice, per_kg_price, currency_choice, currency_rate;
	float quantity, meal_price, total_price, sales_tax_rate, sales_tax_amount;
	string currency_sign = "PKR";

	cout << "Code\tMeal\t\tPer kg Price in Pakistani rupees" << endl;
	cout << "1\tChicken Handi\t1800" << endl;
	cout << "2\tChicken Karahi\t2000" << endl;
	cout << "3\tChicken Tikka\t2200" << endl;
	cout << "4\tChicken Haleem\t500" << endl;
	cout << "5\tCreamy Chicken\t2500" << endl;
	cout << "*****************************************" << endl;
	cout << "Please enter your choice: ";
	cin >> choice;
	switch (choice)
	{
	case 1:
		per_kg_price = 1800;
		break;
	case 2:
		per_kg_price = 2000;
		break;
	case 3:
		per_kg_price = 2200;
		break;
	case 4:
		per_kg_price = 500;
		break;
	case 5:
		per_kg_price = 2500;
		break;
	default:
		cout << "Invalid code choice." << endl;
		return 0;
	}
	cout << "*****************************************" << endl;
	cout << "Please enter quantity in kgs: ";
	cin >> quantity;
	if (quantity <= 0)
	{
		cout << "Invalid Quantity." << endl;
		return 0;
	}
	cout << "*****************************************" << endl;
	cout << "Please enter the currency in which you want to pay: 1 for Pkr, 2 for Dollar, and 3 for Euro: ";
	cin >> currency_choice;

	switch(currency_choice) {
	case 1:
		break;
	case 2:
		break;
	case 3:
		break;
	default:
		cout << "Invalid currency choice." << endl;
		return 0;
	}
	
	cout << "*****************************************" << endl;

	meal_price = per_kg_price * quantity;
	if (meal_price <= 1000) {
		sales_tax_rate = 0;
	}
	else if (meal_price > 1000 && meal_price <= 3000) {
		sales_tax_rate = 0.02;
	}
	else {
		sales_tax_rate = 0.05;
	}
	sales_tax_amount = meal_price * sales_tax_rate;
	total_price = meal_price + sales_tax_amount;

	switch (currency_choice) {
	case 1:
		break;
	case 2:
		currency_sign = "$";
		currency_rate = 165;
		meal_price = meal_price / currency_rate;
		sales_tax_amount = sales_tax_amount / currency_rate;
		total_price = total_price / currency_rate;
		break;
	case 3:
		currency_sign = "€";
		currency_rate = 193;
		meal_price = meal_price / currency_rate;
		sales_tax_amount = sales_tax_amount / currency_rate;
		total_price = total_price / currency_rate;
		break;
	}

	cout << endl << "Meal Price: " << currency_sign << " " << meal_price << endl;
	cout << "Sales Tax: " << currency_sign << " " << sales_tax_amount << endl;
	cout << "Total Price: " << currency_sign << " " << total_price << endl;

	return 0;

}