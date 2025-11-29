#include <iostream>
#include <list>
#include <algorithm>
#include <string>
using namespace std;

class Student
{
	string name;
	int age;
public:
	Student()
	{
		name = "";
		age = 0;
	}
	Student(string n, int a):name(n), age(a) {}

	string GetName()
	{
		return name;
	}

	int GetAge()
	{
		return age;
	}

	void Print()
	{
		cout << "--------------------------------------------------------------\n";
		cout << "Name: " << name << "\tAge: " << age << endl;
	}
	void Init()
	{
		cout << "--------------------------------------------------------------\n";
		cout << "Enter name: ";
		cin >> name;
		cout << "Enter age: ";
		cin >> age;
	}
};

int main()
{
	list<Student> group;
	string search_name;
	int choice = 0;
	int count = 0;

	do
	{
		cout << "\n----------------------------MENU------------------------------"
			<< "\n1. Add student to group;"
			<< "\n2. Delete last student from group;"
			<< "\n3. Find student in group;"
			<< "\n4. Show all students in group;"
			<< "\n0. Exit." << endl;
		cout << "Your choice -> ";
		cin >> choice;
		system("cls");

		switch (choice)
		{
		case 1:
			cout << "How many students in group? -> ";
			cin >> count;
			for (size_t i = 0; i < count; i++)
			{
				Student st1;
				st1.Init();
				group.push_back(st1);
			}
			system("pause");
			system("cls");
			break;
		case 2:
			if (group.empty())
			{
				cout << "Group is empty! Nothing to delete.\n";
			}
			else
			{
				group.pop_back();
				cout << "Last student deleted.\n";
			}
			system("pause");
			system("cls");
			break;
		case 3:
		{
			cout << "Enter name u want to find -> ";
			cin >> search_name;

			bool found = false;

			for (auto st : group)
			{
				if (st.GetName() == search_name)
				{
					cout << "We found " << search_name << " in this group!" << endl;
					st.Print();
					found = true;
					break;
				}
			}
			if (!found)
			{
				cout << "We didn't find " << search_name << " in this group!" << endl;
			}
			system("pause");
			system("cls");
			break;
		}
		case 4:
			for (auto st : group) {
				st.Print();
			}
			system("pause");
			system("cls");
			break;
		case 0:
			break;
		default:
			break;
		}
		system("cls");
	} while (choice != 0);
}