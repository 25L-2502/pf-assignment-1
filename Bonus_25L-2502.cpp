#include<iostream>
#include<math.h>
using namespace std;

int main()
{
	double Ax, Ay, Bx, By, Cx, Cy;
	double length_AB, length_AC, length_BC, longest_side, non_longest_side_1, non_longest_side_2;
	double length_AB_square, length_AC_square, length_BC_square;
	bool triangle_found = false;

	cout << "Enter cooridnates of 3 points: " << endl;
	cout << "Ax: ";
	cin >> Ax;
	cout << "Ay: ";
	cin >> Ay;
	cout << "Bx: ";
	cin >> Bx;
	cout << "By: ";
	cin >> By;
	cout << "Cx: ";
	cin >> Cx;
	cout << "Cy: ";
	cin >> Cy;

	length_AB = sqrt((Bx - Ax) * (Bx - Ax) + (By - Ay) * (By - Ay));
	length_AC = sqrt((Cx - Ax) * (Cx - Ax) + (Cy - Ay) * (Cy - Ay));
	length_BC = sqrt((Cx - Bx) * (Cx - Bx) + (Cy - By) * (Cy - By));

	length_AB_square = (Bx - Ax) * (Bx - Ax) + (By - Ay) * (By - Ay);
	length_AC_square = (Cx - Ax) * (Cx - Ax) + (Cy - Ay) * (Cy - Ay);
	length_BC_square = (Cx - Bx) * (Cx - Bx) + (Cy - By) * (Cy - By);

	cout << "AB = " << length_AB << "\tAC = " << length_AC << "\tBC = " << length_BC << endl;

	if (length_AB != length_AC && length_AC != length_BC && length_AB != length_BC)
	{
		cout << "The triangle is a scalene triangle." << endl;
		triangle_found = true;
	}
	if (length_AB == length_AC && length_AB == length_BC) 
	{
		cout << "The triangle is an equilateral triangle." << endl;
		triangle_found = true;
	}
	if ((length_AB == length_AC && length_AC != length_BC) || (length_AC == length_BC && length_AB != length_AC) || (length_AB == length_BC && length_BC != length_AC)) 
	{
		cout << "The triangle is an isosceles triangle." << endl;
		triangle_found = true;
	}

	longest_side = length_AB_square;
	non_longest_side_1 = length_AC_square;
	non_longest_side_2 = length_BC_square;

	if (longest_side < length_AC)
	{
		longest_side = length_AC_square;
		non_longest_side_1 = length_AB_square;
		non_longest_side_2 = length_BC_square;
	}
	if (longest_side < length_BC) 
	{
		longest_side = length_BC_square;
		non_longest_side_1 = length_AB_square;
		non_longest_side_2 = length_AC_square;
	}

	if ((longest_side) == ((non_longest_side_1) + (non_longest_side_2))) 
	{
		cout << "The triangle is a right angle triangle." << endl;
	}
	else 
	{
		if(!triangle_found)
			cout << "The triangle is neither of isosceles, equilateral, scalene or right angle triangle." << endl;
	}
	return 0;
}