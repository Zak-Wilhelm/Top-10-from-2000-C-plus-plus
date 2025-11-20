#include <iostream>
using namespace std;

void swap(int* x, int* y);

int main()
{
	int x = 5, y = 10;
	swap(&x, &y);
	return 0;
}

void swap(int* x, int* y)
{
	int temp = 0;
	temp = *x;
	*x = *y;
	*y = temp;
	cout << "X is: " << *x << endl;
	cout << "Y is: " << *y << endl;
}