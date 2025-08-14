#include <iostream>
using namespace std;
int total_sum(int arr[], int size)
{
	int sum = 0;
	for (int i = 0; i < size; i++)
	{
		sum = sum+arr[i];
	}
	return sum;
}
float total_average(int arr[], int size)
{
	int sum = total_sum(arr, 5);
	return (sum) / size;
}
float total_percentage(int arr[], int size, int total_marks)
{
	 int sum = total_sum(arr, 5);
	 //formula for Percentage = (Sum / (Size * Total Possible Marks)) * 100
	 float percentage = (sum * 100) / (size * total_marks);
	 return percentage;
	
}
int main()
{
	int arr[5];
    int total_marks = 80;
    int sum = 0;
	float avg,percentage;
	for (int i = 0; i < 5; i++)
	{
		cout << " Enter the marks of subject " << i + 1 << ":";
		cin >> arr[i];
	}
	sum = total_sum(arr, 5);
	avg = total_average(arr, 5);
	percentage = total_percentage(arr, 5, total_marks);
	cout << " sum: " << sum << endl;
	cout << " average: " << avg << endl;
	cout << " percentage; " << percentage << "%" << endl;
    return 0;
}
