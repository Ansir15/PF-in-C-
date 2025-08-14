#include <iostream>
using namespace std;
int main()
{
	int n,r, reverse = 0;
	cout << "Enter the number" << endl;
	cin >> n;
	while (n > 0)
	{
		r = n % 10;
		n = n / 10;
		reverse = reverse * 10 + r;
	}
	cout << "reverse of the user input numbers" << reverse << endl;
	return 0;
}