#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	/*ofstream write("input.txt");*/
	ifstream read;
	read.open("input.txt");
	if (read)
	{
		int sr_no = 0;
		char name[30] = {};
		char phone_no[20] = {};
		char temp[30] = {};
		read.getline(temp, 30);
		ofstream out;
		out.open("temp.txt");
		out << temp << endl;;
		int input_sr_no = 0;
		cout << "user enter the serial number" << endl;
		cin >> input_sr_no;
		/*bool entry = false;*/
		while (!read.eof())
		{
			read >> sr_no;
			read.ignore();
			read.getline(name, 30,',');
			read.getline(phone_no, 20);
		/*	if (entry = false)*/
			out <<sr_no << ","
				<< name << ","
				<< phone_no<<endl;
	/*		if(entry==true)*/
				/*out <<endl<< sr_no+1 << ","
				<< name << ","
				<< phone_no;*/


			if (sr_no == input_sr_no)
			{
				/*cout << "yes you read previous data" << endl;
				while (1);*/
				///you add entry whuold you wants
				char name_input[40] = {};
				cout << "enter the the name you want to insert after line" << endl;
				cin.ignore();
				cin.getline(name_input, 40);
				char input_phone_no[30] = {};
				cout << "enter the phone number who diffent from the the file" << endl;
				cin.getline(input_phone_no, 30);
				out << sr_no+1 << ","
					<< name_input<<" ,"<<
					input_phone_no<< endl;
				/*entry = true;*/

			}
		}

		out.close();
		read.close();
	}
	else
		cout << "The file does not exsit" << endl;

	
	return 0;
}