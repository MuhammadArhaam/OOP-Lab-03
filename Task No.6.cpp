#include<iostream>
using namespace std;
class StudentRecord
{
private:
	int rollNumber = 0;
	int marks1;
	int marks2;
public:
	void setrollNumber(int r)
	{
		rollNumber = r;
	}
	void setmarks1(int m1)
	{
		marks1 = m1;
	}
	void setmarks2(int m2)
	{
		marks2 = m2;
	}
	int getrollNumber()
	{
		return rollNumber;
	}
	int getmarks1()
	{
		return marks1;
	}
	int getmarks2()
	{
		return marks2;
	}
	int calculateTotal()
	{
		return marks1 + marks2;
	}
	char calculateGrade(int total)
	{
		if (total >= 85)
		{
			return 'A';
		}
		else if (total >= 70)
		{
			return 'B';
		}
		else if (total >= 50)
		{
			return 'C';
		}
		else
		{
			return 'F';
		}
	}
	void Display()
	{
		int total = calculateTotal();
		char grade = calculateGrade(total);
		cout << "Roll Number = " << rollNumber << endl;
		cout << "Marks 1 = " << marks1 << endl;
		cout << "Marks 2 = " << marks2 << endl;
		cout << "Total Marks = " << total << endl;
		cout << "Grade = " << grade << endl;
	}
};
int main()
{
	StudentRecord s;
	s.setrollNumber(764);
	s.setmarks1(100);
	s.setmarks2(80);
	s.Display();
	return 0;
}