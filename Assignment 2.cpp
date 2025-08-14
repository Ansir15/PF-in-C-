#include<iostream>
using namespace std;
int main()
{
	int question;
	cout << "Enter program (1 to 4):";
	cin >> question;
	//Question number 1
	if (question == 1)
	{
		int n, small, larg;
		cout << "Enter first number " << ":";
		cin >> n;
		small = n;
		larg = n;
		for (int i = 1; i < 10; i++)
		{
			cout << "Enter number " <<endl;
			cin >> n;

			if (n < small)
			{
				small = n;
			}
			else if (n > larg)
			{
				larg = n;
			}

		}
		cout << "small number is " << small << endl;
		cout << "larg number is " << larg << endl;

	}
	//Question number 2?
	if (question == 2)
	{
		int start, limit, n;
		cout << "Enter first number";
		cin >> start;

		cout << "Enter last number";
		cin >> limit;

		cout << "Enter table number ";
		cin >> n;

		for (int i = start; i <= limit; i++)
		{
			cout << i * n << endl;

		}

	}
	//Question number 3
	if (question == 3)
	{
		int n, odds = 0, evens = 0, sum = 0;
		cout << "Enter number:";
		cin >> n;
		cout << "Even numbers =" << endl;
		for (int i = 1; i <= n; i++)
		{
			if (i % 2 == 0)
			{
				cout << i << endl;
				evens += i;
			}

		}
		cout << "Odd numbers =" << endl;
		for (int i = 1; i <= n; i++)
		{
			if (i % 2 != 0)
			{
				cout << i << endl;
				odds += i;
			}

		}
		for (int i = 1; i <= n; i++)
		{
			sum += i;
		}
		cout << "Odd sum = " << odds << endl;
		cout << "Even sum = " << evens << endl;
		cout << "Total sum = " << sum;

	}
	//Question number 4
	if (question == 4)
	{
		int num, fact = 1;
		cout << "Enter Number:";
		cin >> num;
		for (int i = 1; i <= num; i++)
		{
			fact =fact * i;
		}
		cout << "Factorial is " << fact;

	}
	else
	{
		cout << "Enter valid input(1 to 4)";
	}


	return 0;
}
