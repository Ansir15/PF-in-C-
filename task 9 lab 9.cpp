#include<iostream>
using namespace std;
int main()
{
	int num1, num2;
	cout << "Enter num1: ";
	cin >> num1;
	cout << "Enter num2: ";
	cin >> num2;
	int i = num1 + 1;

	int simpleSum = 0;
	int squareSum = 0;
	int oddSquareSum = 0;
	while (i < num2)
	{
		cout << i << endl;
		cout << i * i;
		simpleSum = simpleSum + i;
		squareSum = squareSum + i * i;
		if (i % 2 != 0) {
			oddSquareSum = oddSquareSum + i * i;
		}
		i++;
	}
	cout << "Sum of numbers between " << num1 << " and " << num2 << " is " << simpleSum << endl;
	cout << "Sum of  squares between " << num1 << " and " << num2 << " is " << squareSum << endl;
	cout << "Sum of square of odd numbers between " << num1 << " and " << num2 << " is " << oddSquareSum << endl;
	return 0;

}