#include<iostream>
using namespace std;
void calculate_factorial(int* num)
{
	int fact = 1;
	for (int i = *num; i >= 1; i--)
	{
		fact = fact*i;
	}
	cout <<" factorial of the number is "<<fact << endl;
}
void squre(int* num)
{
	int i = 0;
	i = *num * *num;
	cout << "squre of the number "<<i << endl;
}
void cube(int* num)
{
	int j = 0;
	j =(*num) * (*num) * (*num);
	cout <<"cube of the number is "<< j << endl;
}
int main()
{
	int* num;
	num=new int;
	cout << "enter the number " << endl;
	cin>> *num;
	calculate_factorial(num);
	squre(num);
	cube(num);
	delete num;
	return 0;
}