#include <iostream>
using namespace std;
int main()
{
	int n, r;
	cout << "Enter the number" << endl;
	cin >> n;
	int sum = 0;
	while (n > 0)
	{
		r = n % 10;
		n = n / 10;
		sum = sum + r * r;
	}
	cout << "sum of squre is=" << sum << endl;
	return 0;
}