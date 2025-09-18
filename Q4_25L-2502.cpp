#include<iostream>
using namespace std;
int main()
{
	int x, y, quadrant = 1;
	cout << "Enter x coordinate:";
	cin >> x;
	cout << "Enter y coordinate:";
	cin >> y;
	if (x == 0)
	{
		if (y == 0) 
		{
			cout << "The point lies on the origin.";
		}
		else
		{
			if (y > 0)
				cout << "The point lies on positive y-axis.";
			else
				cout << "The point lies on negative y-axis.";
		}
	}
	else if (y == 0)
	{
		if (x > 0)
			cout << "The point lies on positive x-axis.";
		else
			cout << "The point lies on negative x-axis.";
	}
	else 
	{
		if (x > 0)
		{
			if (y > 0)
				quadrant = 1;
			else 
				quadrant = 4;
		}
		else
		{
			if (y > 0) 
				quadrant = 2;
			else 
				quadrant = 3;
		}
		switch (quadrant)
		{
		case 1:
			cout << "The point (" << x << "," << y << ") lies in quadrant 1.";
			break;
		case 2:
			cout << "The point (" << x << "," << y << ") lies in quadrant 2.";
			break;
		case 3:
			cout << "The point (" << x << "," << y << ") lies in quadrant 3.";
			break;
		case 4:
			cout << "The point (" << x << "," << y << ") lies in quadrant 4.";
			break;
		}
	}
	return 0;

}