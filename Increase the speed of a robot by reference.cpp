#include <iostream>
using namespace std;

void boost_speed(int* speed);

int main()
{
	int speed;
	cout << "What is the speed of the robot: ";
	cin >> speed;
	boost_speed(&speed);

	cout << "Speed: " << speed;
	return 0;
}

void boost_speed(int* speed)
{
	if (*speed < 40)
	{
		*speed = *speed + 20;
	}
}