#include <iostream>
using namespace std;
int main()
{
	int num1, factorial = 1;
	cout << "Enter the number:" << endl;
	cin >> num1;
	while (num1 >= 1)
	{
		
		factorial = num1 * factorial;
		num1--;
	}
	// we do cout out of the body for take one result
	cout << "factorial is=" << factorial << endl;

	return 0;
}

