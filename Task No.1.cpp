#include<iostream>
using namespace std;
class NumberSwapper
{
private:
	int num1;
	int num2;
public:
	void setnum1(int a)
	{
		num1 = a;
	}
	void setnum2(int b)
	{
		num2 = b;
	}
	int getnum1()
	{
		return num1;
	}
	int getnum2()
	{
		return num2;
	}
	void swapNumbers(int a, int b)
	{
		int temp = a;
		a = b;
		b = temp;
		cout << "After Swapping:" << endl;
		cout<<"a = " << a << " b = " << b << endl;
	}
	void Display()
	{
		cout << "num1 = " << num1 << " num2 = " << num2 << endl;
	}
};
int main()
{
	NumberSwapper obj;
	obj.setnum1(10);
	obj.setnum2(20);
	cout << "Before Swapping: " << endl;
	obj.Display();
	obj.swapNumbers(obj.getnum1(), obj.getnum2());
}