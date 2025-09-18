#include<iostream>
using namespace std;
int main()
{
    int birth_date, birth_month, birth_year;
    int current_date, current_month, current_year;
    int age_years, age_months, age_days;
    int prev_month_days, prev_month, prev_year;

	cout << "Enter birth date (dd/mm/yyyy): ";
	cin >> birth_date >> birth_month >> birth_year;
	cout << "Enter current date (dd/mm/yyyy): ";
	cin >> current_date >> current_month >> current_year;
	age_years = current_year - birth_year;
	age_months = current_month - birth_month;
	age_days = current_date - birth_date;

    if (current_month == 1) {
        prev_month = 12;
        prev_year = current_year - 1;
    }
    else {
        prev_month = 1;
        prev_year = current_year;
    }

    if (prev_month == 1 || prev_month == 3 || prev_month == 5 || prev_month == 7 ||
        prev_month == 8 || prev_month == 10 || prev_month == 12) {
        prev_month_days = 31;
    }
    else if (prev_month == 4 || prev_month == 6 || prev_month == 9 || prev_month == 11) {
        prev_month_days = 30;
    }
    else {
        if ((prev_year % 400 == 0) || (prev_year % 4 == 0 && prev_year % 100 != 0)) {
            // if it is a leap year, number of days in February will be 29
            prev_month_days = 29;
        }
        else {
            prev_month_days = 28;
        }
    }

    if (age_days < 0) {
        age_months = age_months - 1;
        age_days = age_days + prev_month_days;
    }

    if (age_months < 0) {
        age_years = age_years - 1;
        age_months = age_months + 12;
    }

    cout << "Age: " << age_years << " years, "
        << age_months << " months, "
        << age_days << " days." << endl;

    return 0;
}