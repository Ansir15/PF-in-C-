//#include<iostream>
//using namespace std;
////int add()
////{
////	int num1 = 0, num2 = 0;
////	int sum = 0;
////	cout << "entr the numbers:" <<" ";
////	cin >> num1 >> num2;
////	sum = num1 + num2;
////	/*cout << "sum: " << sum << endl;*/
////	return sum;
////}
//int add(int num1,int num2)
//{
//	cout << "function call with:" << num1 << "," << num2 << endl;
//	int sum = 0;
//	sum = num1 + num2;
//	/*cout << "sum: " << sum << endl;*/
//	return sum;
//}
//int main()
//{
//	int x = 7, y = 8;
//	/*add(7, 8);*/
//	/*cin >> x >> y;*/
//	/*cout<<add(x,y);*/
//	/*cout << add();*/
//	/*int var = 0;
//	var = add();
//	cout << var;*/
//	//asa kr ky hum bhot sary numbers ko add krva sakty ha
//	cout << add(6, add(4,7));
//	/*cout << x<<" " << y << endl;*/
//	return 0;
//}
//practice # 02
//#include<iostream>
//using namespace std;
//void swap(int& var1,int& var2)
//{
//	int temp = 0;
//	temp = var1;
//	var1 = var2;
//	var2 = temp;
//	/*cout << var1 << "  " << var2 << endl;*/
//}
//int main()
//{
//	int a = 5, b = 7;
//	swap(a, b);
//	cout << "a=" << a <<" " << "b=" << b << endl;
//	return 0;
//}
//practice # 03
// //find the length of array
//#include<iostream>
//using namespace std;
//int stringlength(char arr[])
//{
//	int length = 0;
//	while (true)
//	{
//		if (arr[length] == '\0')
//			break;
//		length++;
//	}
//	return length;
//
//}
//int main()
//{
//	char name[50] = "john doe";
//	/*cout << name << endl;*/
//	cout << stringlength(name);
//}
//practice # 04
//#include<iostream>
//using namespace std;
//int stringlength(char arr[])
//{
//	int length = 0;
//	while (true)
//	{
//		if (arr[length] == '\0')
//			break;
//		length++;
//	}
//	return length;
//
//}
////agr hum passsed by refrence nhi kry gy 
//void swaparry(int& a, int& b)
//{
//	int temp = 0;
//	temp = a;
//	a = b;
//	b = temp;
//}
//void displyarray(int arr[], int siz)
//{
//	for (int i = 0; i < siz; i++)
//	{
//		cout << arr[i]<<endl;
//	}
//}
//
//void sortarry(int arr[], int size)
//{
//	for (int i = 0; i < size-1; i++)
//	{
//		for (int j = 0; j < size-1; j++)
//		{
//			if (arr[j] < arr[j + 1])
//			{
//				swaparry(arr[j], arr[j + 1]);
//			}
//		}
//	}
//}
//int main()
//{
//	//char name[50] = "john doe";
//	///*cout << name << endl;*/
//	//cout << stringlength(name);
//	const int size = 5;
//	int arr[size] = { -3,65,0,-20,987 };
//	cout << "before swapping" << endl;
//	displyarray(arr, size);
//	sortarry(arr, size);
//	cout << "after swapping" << endl;
//	displyarray(arr, size);
//	return 0;
//}
//practice # 05
//file handling with function
//#include<iostream>
//#include<fstream>
//using namespace std;
//int stringlength(char arr[])
//{
//	int length = 0;
//	while (true)
//	{
//		arr[0] = 'X';
//		if (arr[length] == '\0')
//			break;
//		length++;
//	}
//	return length;
//
//}
////agr hum passsed by refrence nhi kry gy 
//void swaparry(int& a, int& b)
//{
//	int temp = 0;
//	temp = a;
//	a = b;
//	b = temp;
//}
//void displyarray(int arr[], int siz)
//{
//	for (int i = 0; i < siz; i++)
//	{
//		cout << arr[i] << endl;
//	}
//}
//
//void sortarry(int arr[], int size)
//{
//	for (int i = 0; i < size - 1; i++)
//	{
//		for (int j = 0; j < size - 1; j++)
//		{
//			if (arr[j] < arr[j + 1])
//			{
//				swaparry(arr[j], arr[j + 1]);
//			}
//		}
//	}
//}
////void readfromfilearry(ifstream& read, int arr[], int size)
////{
////	if (read)
////	{
////		for (int i = 0; i < size; i++)
////		{
////			read >> arr[i];
////		}
////
////	}
////	else
////		cout << "file opening error" << endl;
////}
//bool readfromfilearry(ifstream& read, int arr[], int size)
//{
//	if (read)
//	{
//		for (int i = 0; i < size; i++)
//		{
//			read >> arr[i];
//			
//		}
//		return true;
//
//	}
//	else
//	{
//		cout << "file opening error" << endl;
//		return false;
//	}
//}
//int main()
//{
//	const int size = 5;
//	int arr[size] = {};
//	ifstream read;
//	read.open("file.txt");
//	cout<<readfromfilearry(read, arr, size);
//	cout << "before swapping" << endl;
//	displyarray(arr, size);
//	sortarry(arr, size);
//	cout << "after swapping" << endl;
//	displyarray(arr, size);
//	char name[10] = "jhon doe";
//	int length = stringlength(name);
//	cout <<"length"<< length << endl;
//	cout << name << endl;
//	return 0;
//}
//practice # 06
#include<iostream>
using namespace std;
int lastDigitCalculate(int n)
{
	return n % 10;
}
int multiply10(int n)
{
	return n * 10;
}
int sum(int a,int b)
{
	return a+b;
}
int divideby10(int n)
{
	return n / 10;
}
int reverseof_number(int n)
{
	int rev = 0;
	while (n!= 0)
	{
		rev = sum(multiply10(rev),lastDigitCalculate(n));
		n = divideby10(n);
	}
	return rev;
}
int main()
{
	cout << reverseof_number(123);
	return 0;
}

