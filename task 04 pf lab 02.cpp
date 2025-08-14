#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
	ifstream read("Ansir.txt");
	string size;
	if (read.is_open())
	{
		while (getline(read, size, ','))
		{
			cout << size << " ";
		}read.close();
	}
	else if (!read.is_open())
	{
		cout << "unabel to open file ";
	}
	else
	{
		cout << "not file";
	}
	return 0;
}