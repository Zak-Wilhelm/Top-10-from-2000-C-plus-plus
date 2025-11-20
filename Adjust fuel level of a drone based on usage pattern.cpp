#include <iostream>
using namespace std;

void update_fuel(int* fuel, int* wind);

int main()
{
	int fuel;
	int wind;
	cout << "How much fuel does the drone have: ";
	cin >> fuel;
	cout << "What is the wind speed, if no wind enter 0: ";
	cin >> wind;

	update_fuel(&fuel, &wind);

	cout << "Fuel: " << fuel;
	return 0;
}

void update_fuel(int* fuel, int* wind)
{
	if (*wind < 20)
	{
		*fuel = *fuel * 0.95;
	}
	else if (*wind > 20 && *wind < 40)
	{
		*fuel = *fuel * 0.9;
	}
	else
	{
		*fuel = *fuel * 0.85;
	}
}