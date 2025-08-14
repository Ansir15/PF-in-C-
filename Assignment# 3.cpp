#include<iostream>
using namespace std;
int main()
{
	int question;
	cout << "enter the question no (1 to 6 ):";
	cin >> question;
	if (question == 1) {
		for (int i = 1; i <= 4; i++)
		{
			for (int j = 1; j <= 10; j++)
			{
				cout << "*";
			}
			cout << endl;
		}

	}
	else if (question == 2) {

		for (int row = 6; row >= 1; row++)
		{
			for (int colum = 1; colum <= row; colum--)
			{
				cout << "*";
			}
			cout << endl;
		}
	}
	else if (question == 3) {
		for (int i = 1; i <= 5; i++)
		{
			for (int y = 1; y <= 5 - i; y++)
			{
				cout << " ";
			}
			for (int j = 1; j <= i; j++) {
				cout << "*";
			}
			cout << endl;
		}
	}
	else if(question==4)
	{
		int nst = 1;
		for (int i = 1; i <= 5; i++)
		{
			for (int y = 1; y <= 5 - i; y++)
			{
				cout << " ";
			}
			for (int j = 1; j <= nst; j++)
			{
				cout << "*";
			}
			nst = nst + 2;
			cout << endl;
		}
	}
	else if (question == 5) {
		int nst = 1;
		for (int i = 1; i <= 5; i++)
		{
			for (int y = 1; y <= 5 - i; y++)
			{
				cout << " ";
			}
			for (int j = 1; j <= nst; j++)
			{
				cout << i;
			}
			nst = nst + 2;
			cout << endl;
		}
	}
	else if (question == 6) {
		int n = 5;
		for (int i = 1; i <= n; i++)
		{
			for (int j = n; j >= i; j--)
			{
				cout << " ";
			}
			for (int y = i; y >= 1; y--)
			{
				cout << y;
			}
			for (int n = 2; n <= i; n++)
			{
				cout << n;
			}
			cout << endl;
		}
	}
	else {
		cout << "invalid input";
	}


	return 0;
}