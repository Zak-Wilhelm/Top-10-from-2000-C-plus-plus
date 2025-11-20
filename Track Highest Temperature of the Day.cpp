#include <iostream>
using namespace std;

void update_highest(int* highest, int* reading);

int main()
{
	int temp;
	int sectemp;
	cout << "What is the temperature: ";
	cin >> temp;

	cout << "What is the second temperature: ";
	cin >> sectemp;

	update_highest(&temp, &sectemp);

	cout << "Highest Temp: " << temp;
	return 0;
}

void update_highest(int* highest, int* reading)
{
	if (*highest < *reading)
	{
		*highest = *reading;
	}
}