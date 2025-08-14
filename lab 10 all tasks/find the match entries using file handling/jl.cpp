
////check the file names are match or not 
//#include<iostream>
//#include<fstream>
//using namespace std;
//int main()
//{
//	/*ofstream write("input.txt")*/;
//	ifstream read("input.txt");
//	char name[50] = "mhummad arham";
//	char input[50] = {};
//	int i = 0;
//	bool match = true;
//	if (read)
//	{
//		while (!read.eof())
//		{
//			read.getline(input, 50);
//			cout << input << endl;
//			i = 0;
//			match = true;
//			while (true)
//			{
//				if (name[i] != input[i])
//				{
//					match = false;
//					break;
//				}
//				i++;
//				if (name[i] == '\0' && input[i] == '\0')
//				{
//					break;
//				}
//			}
//			if (match)
//			{
//				cout << "the c_string is match:" << endl;
//				break;//check without break//and also check many entries who are same or not
//
//			}
//		}
//		if (!match)
//			cout << "the values not exsit" << endl;
//	}
//	else
//		cout << "file not exsit" << endl;
//	read.close();
//	return 0;
//}

//check the file names are match or not 
//in this program you can ask the user to enter the entries and check with file that it match or not 
#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	/*ofstream write("input.txt")*/;
	ifstream read("input.txt");
	char name[50] = {};//ya ap khud b dy sakty ha or user sy b ly sakty ha
	cout << " Enter the name:";
	cin.getline(name, 50);
	char input[50] = {};//ya files sy value utha rha ha
	int linenumber = 0;
	int i = 0;
	bool match = true;
	if (read)
	{
		while (!read.eof())
		{
			read.getline(input, 50);
			/*cout << input << endl;*/
			linenumber++;
			i = 0;
			match = true;
			while (true)
			{
				if (name[i] != input[i])
				{
					match = false;
					break;
				}
				i++;
				if (name[i] == '\0' && input[i] == '\0')
				{
					break;
				}
			}
			if (match)
			{
				cout << input << endl;
				cout << "the c_string is matchand linenumber is:"<<linenumber << endl;
				break;//check without break//and also check many entries who are same or not

			}
		}
		if (!match)
			cout << "the values not exsit" << endl;
	}
	else
		cout << "file not exsit" << endl;
	read.close();
	return 0;
}