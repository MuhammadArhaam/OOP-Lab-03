#include <iostream>
using namespace std;
class PointerDemo
{
private:
    int* ptr; 
public:
    void initialize() 
    {
        ptr = NULL;
    }
    void allocateAndInput()
    {
        ptr = new int; 
        cout << "Enter an integer = ";
        cin >> *ptr;
    }
    void display()
    {
        cout << "Stored value = " << *ptr << endl;
        cout << "Squared value = " << (*ptr) * (*ptr) << endl;
    }
    void reassignWithoutDelete()
    {
        cout << "Reassigning pointer to new memory WITHOUT deleting old memory" << endl;
        ptr = new int; 
        cout << "Enter a new integer = ";
        cin >> *ptr;
        cout << "New value stored = " << *ptr << endl;
    }
    void reassignWithDelete()
    {
        cout << "Deleting old memory before reassigning pointer" << endl;
        delete ptr;
        ptr = new int; 
        cout << "Enter a new integer = ";
        cin >> *ptr;
        cout << "New value stored safely = " << *ptr << endl;
    }
    void deallocate()
    {
        delete ptr;
        ptr = NULL;
        cout << "Memory deallocated safely" << endl;
    }
};
int main()
{
    PointerDemo obj;
    obj.initialize();
    cout << "Allocating first memory block" << endl;
    obj.allocateAndInput();
    obj.display();
    obj.reassignWithoutDelete();
    obj.display();
    obj.reassignWithDelete();
    obj.display();
    obj.deallocate();
    return 0;
}
