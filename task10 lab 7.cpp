#include<iostream>
using namespace std;
int main()
{
	int n, sum, r;
	cout << " enter number: ";
	cin >> n;
	sum = 0;
	while (n > 0)
	{
		r = n % 10;
		n = n / 10;
		sum = sum + r;
		cout << " dight " << r << endl;
	
	}
	cout << " sum of numbers " << sum << endl;
	return 0;
}



