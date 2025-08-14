#include<iostream>
using namespace std;
int main()
{
	int x = 0;
	cout << "Enter number: ";
	int number;
	cin >> number;

	for (int i = 2; i < number; i++)
	{
		if (number % i == 0)
		{
			x = 1;
		}
	}

	if (x == 1) {
		cout <<number <<" is not prime number" << endl;
	}
	else
	{
		cout <<number<< " is prime" << endl;
	}
	
	return 0;

}