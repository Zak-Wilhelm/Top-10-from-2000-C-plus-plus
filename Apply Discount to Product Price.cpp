#include <iostream>
using namespace std;

void apply_discount(float* price);

int main()
{
	float price;
	char nn;
	cout << "What is the price of the item: ";
	cin >> price;
	
	cout << "Is there a discount (y for yes, n for no): ";
	cin >> nn;

	if (nn == 'Y' || nn == 'y')
	{
		apply_discount(&price);
		cout << "Discounted Price: " << price;
	}
	else
	{
		cout << "Price: " << price;
	}
	return 0;
}

void apply_discount(float* price)
{
	float discount;
	cout << "What is the discount: ";
	cin >> discount;

	*price = *price - *price * (discount / 100);
}