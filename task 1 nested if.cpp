#include <iostream>
using namespace std;
int main()
{
	int a, b, c;
	cout << "Enter three number";
	cin >> a >> b >> c;
	if (a < b)
		if (a < c)
			cout << "smallest number " << a << endl;
		else
			cout << "smallest number" << c << endl;
	else
		cout << "smallest number" << b << endl;
	return 0;
}

