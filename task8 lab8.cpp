#include<iostream>
using namespace std;
int main()
{
	int n, sum, r;
	cout << " enter number: ";
	cin >> n;
	sum = 0;
	int x = n;
	while (n > 0)
	{
		r = n % 10;
		n = n / 10;
		sum = sum + r * r * r;
	}
	if (sum == x)
	{
		cout << x << " Armstrong number " << endl;
	}
	else
	{
		cout << x << " not armstrong number " << endl;
	}
	return 0;
}

