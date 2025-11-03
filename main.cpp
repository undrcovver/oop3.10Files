#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// int main()
// {
//     string Name, Surname;
//     int Age;

//     cin >> Name >> Surname >> Age;

//     ofstream file_write("Students.txt", ios::app);

//     file_write << " Name: " << "\t" << Name << " Surname: " << "\t" << Surname << " Age: " << "\t" << Age << endl;
//     file_write.close();

//     ifstream file_read("Students.txt");
//     while (!file_read.eof())
//     {
//         string temp;

//         file_read >> temp;
//         cout << temp << " ";
//     }
//     file_read.close();
// }

class Student
{
	string name;
    string surname;
	int age;
public:
	Student(string n, string s, int a)
	{
        name = n;
        surname = s;
        age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "\tSurname: " << surname << "\tAge: " << age << endl;
	}
    void Input()
    {
        cout << "Enter your name: ";
        cin >> name;

        cout << "Enter your surname: ";
        cin >> surname;

        cout << "Enter your age: ";
        cin >> age;
    }
    void SaveFile()
    {
        ofstream file_write("Students.txt", ios::app);

        file_write << " Name: " << "\t" << name << " Surname: " << "\t" << surname << " Age: " << "\t" << age << endl;
        file_write.close();
    }
    void LoadFile()
    {
        ifstream file_read("Students.txt");
        while (!file_read.eof())
        {
            string temp;
     
            file_read >> temp;
            cout << temp << " ";
        }
        file_read.close();
    }
};

int main()
{
    Student obj("Ivan", "Ivanov", 19);
    obj.Print();
    obj.SaveFile();
    obj.LoadFile();

}