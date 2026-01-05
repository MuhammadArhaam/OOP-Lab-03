#include <iostream>
using namespace std;
class ArrayOperations
{
private:
    int* arr;
    int size;
public:
    void UserInput()
    {
        cout << "Enter the size of the array = ";
        cin >> size;
        arr = new int[size];  
        cout << "Enter " << size << " elements = ";
        for (int i = 0; i < size; i++) 
        {
            cin >> arr[i];
        }
    }
    int calculateSum()
    {
        int sum = 0;
        for (int i = 0; i < size; i++) 
        {
            sum += arr[i];
        }
        return sum;
    }
    double calculateAverage()
    {
        if (size == 0)
        {
            return 0;
        }
        return calculateSum() / size;
    }
    void Display()
    {
        cout << "Array elements = ";
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    void cleanup() 
    {
        delete[] arr;
    }
};
int main()
{
    ArrayOperations obj;
    obj.UserInput();
    cout << "Sum of elements = " << obj.calculateSum() << endl;
    cout << "Average of elements = " << obj.calculateAverage() << endl;
    obj.Display();
    obj.cleanup();
    return 0;
}
