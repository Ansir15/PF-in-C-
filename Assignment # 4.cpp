#include<iostream>
using namespace std;
int main()
{
	int program;
	cout << "Enter the program(1 to 4):";
	cin >> program;
	//program # 1
	if (program == 1)
	{
		int arr[10], n, ans = -1;
		cout << "Enter the value in array=";
		for (int i = 0; i < 10; i++)
		{
			cin >> arr[i];
		}
		cout << endl;
		cout << "value store in arry are=";
		for (int l = 0; l < 10; l++)
		{
			cout << arr[l] << " ";
		}
		cout << endl;
		cout << "Enter the number do you print=";
		cin >> n;
		for (int m = 0; m < 10; m++)
		{
			if (arr[m] == n)
			{
				ans = m;
			}
		}
		if (ans != -1)
			cout << "your number is present on index:" << ans << endl;
		else
			cout << "invalid input:";
	}
	// program # 2
	if (program == 2)
	{
		int arr[10],start = 0,end = 9;
		int num;
		cout << "Enter element for Array= " << endl;
		for (int i = 0; i < 10; i++)
		{
			cin >> arr[i];
		}
		cout << "Values store is Array:" << endl;
		for (int i = 0; i < 10; i++)
		{
			cout << arr[i] << endl;
		}
		cout << "Enter number to find :";
		cin >>num;
		while (start <= end)
		{
			int mid = (start + end) / 2;
			if (num == arr[mid])
			{
				cout << "Your number is present at index :" << mid;
				break;
			}
			else if (num > arr[mid])
			{
				start = mid + 1;
			}
			else
			{
				end = mid - 1;
			}
		}
	}
	//program # 3
	if (program == 3)
	{
		cout << "Real chracter are = ";
		char arr[6] = {'A','N','S','I','R','\0'};
		for (int i = 0; i < 6; i++) {
			cout << arr[i];
		}
		cout << endl;
		cout << "Reversed chracter are = ";
		for (int i = 5; i >= 0; i--) {
			cout << arr[i];
		}
	}
	//program # 4
	if (program == 4)
	{
		int arr[10] = { 1,5,-6,9,0,-2,4,7,-8,3 };
		int size = 9;
		for (int step = 0; step < size; step++)
		{
			for (int i = 0; i < size - step; i++)
			{
				if (arr[i] < arr[i + 1])
				{
					int temp = arr[i];
					arr[i] = arr[i + 1];
					arr[i + 1] = temp;
				}
			}
		}
		for (int i = 0; i < 10; i++)
			cout << arr[i] << endl;
	}
	return 0;

}