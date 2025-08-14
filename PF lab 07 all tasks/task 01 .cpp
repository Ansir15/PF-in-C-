#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ofstream write;
	write.open("output.txt");
	ifstream read;
	read.open("input.txt");
	char name[30];
	int sum = 0;
	int salary;
	int* ptr = &salary;
	int* ptr_sum = &sum;
	while (read.getline(name, 30, ' '))
	{
		read >> *ptr;
		*ptr_sum = *ptr_sum + *ptr;
	}
	write << "the total salary is " << *ptr_sum << endl;
	read.close();
	write.close();
	return 0;
}