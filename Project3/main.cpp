#include <iostream>
#include <string>
using namespace std;

class Human
{
protected: // полный доступ только в потомках, в остальных как private - доступ закрыт
	string name;
	int age;
public:
	Human() { age = 0; }
	Human(string n, int a)
	{
		name = n;
		age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "\tAge " << age << endl;
	}
};

class  Student : public Human
{
	int year;
	double Average;
public:
	Student() {}
	Student(string n, int a, int y, double Av)
	{
		name = n;
		age = a;
		year = y;
		Average = Av;

	}

	void Print()
	{
		Human::Print();
		cout << "Year: " << year << "\tAvarege: " << Average << endl;
	}
};

class Teacher : public Human
{
	string nameSch;
	string Sub;
	int year;
public:
	Teacher(string n, int a, string ns, string s, int y)
	{
		name = n;
		age = a;
		nameSch = ns;
		Sub = s;
		year = y;
	}
	void Print()
	{
		Human::Print();
		cout << "Name of School: " << nameSch << "\tSubject: " << Sub << "\tYear: " << year << endl;
	}
};
int main()
{
	Student obj1("Ivan", 18, 2, 5.6);
	obj1.Print();
	Teacher obj2("Lina", 18, "Step", "Math", 2);
	obj2.Print();
}