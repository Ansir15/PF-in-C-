#include<iostream>
using namespace std;
int main()
{
	int c, sum;
	c = 1;
	sum = 0;
	while (c <= 5)
	{
		cout << "\t" << endl;
		sum = sum + c;
		c++;
	}
	cout << "sum is" << sum << endl;
	return 0;
}

