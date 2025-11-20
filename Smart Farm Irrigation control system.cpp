#include <iostream>
using namespace std;

void farmer(int* moisture, int sunlight, int hourwater, int* supwater);

int main()
{
	int moisture;
	int sunlight;
	int hourwater;
	int supwater;

	cout << "What is the moisture of the field: ";
	cin >> moisture;
	cout << "What is the intensity of the sunlight: ";
	cin >> sunlight;
	cout << "How many hours since the field has been irrigated: ";
	cin >> hourwater;
	cout << "How many units of water do you have: ";
	cin >> supwater;

	farmer(&moisture, sunlight, hourwater, &supwater);

	cout << "Moisture: " << moisture << endl;
	cout << "Water Supply: " << supwater << endl;
	return 0;
}

void farmer(int* moisture, int sunlight, int hourwater, int* supwater)
{
	if (*supwater < 20)
	{
		cout << "water limit too low, irrigation skipped" << endl;
	}
	else
	{
		if (*moisture < 25 && sunlight > 70 && hourwater > 8)
		{
			*moisture = *moisture * 1.25;
			*supwater = *supwater - 20;
			cout << "Emergency irrigation activated." << endl;
			if (*supwater < 20)
			{
				cout << "Irrigation done, but water limit is now low." << endl;
			}
		}
		else if (*moisture > 25 && *moisture < 40 && sunlight > 50)
		{
			*moisture = *moisture * 1.15;
			*supwater = *supwater - 10;
			if (*supwater < 20)
			{
				cout << "Irrigation done, but water limit is now low." << endl;
			}
		}
		else if (*moisture > 40 && *moisture < 60)
		{
			*moisture = *moisture * 1.05;
			*supwater = *supwater - 5;
			if (*supwater < 20)
			{
				cout << "Irrigation done, but water limit is now low." << endl;
			}
		}
		else if (*moisture > 60 && sunlight < 40)
		{
			*moisture = *moisture * 0.9;
		}
		else if (*moisture > 80)
		{
			*moisture = 80;
			cout << "Warning: Over-watering prevented." << endl;
		}

	}
}