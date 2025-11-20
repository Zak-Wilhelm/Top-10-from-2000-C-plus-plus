#include <iostream>
using namespace std;

void update_marks(int* marks);

int main()
{
	int marks;
	char nn;
	cout << "What are the marks you recieved: ";
	cin >> marks;

	cout << "Do the marks need updating (y for yes, n for no): ";
	cin >> nn;
	if (nn == 'y' || nn == 'Y')
	{
		update_marks(&marks);
	}
	cout << "Updated Marks: " << marks << endl;
	return 0;
}

void update_marks(int* marks)
{
	*marks = *marks + 5;
}