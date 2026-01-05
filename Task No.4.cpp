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
    void UserInput() 
    {
        ptr = new int;
        cout << "Enter an integer = ";
        cin >> *ptr;
    }
    int squareValue()
    {
        return (*ptr) * (*ptr);
    }
    void display()
    {
        cout << "Stored value = " << *ptr << endl;
        cout << "Squared value = " << squareValue() << endl;
    }
    void deallocateWithoutReset()
    {
        delete ptr;
    }
    void accessDeletedMemory() 
    {
        cout << "Trying to access deleted memory = ";
        cout << *ptr << endl; 
    }
    void fixDangling()
    {
        ptr = NULL;
        cout << "Pointer set to NULL to fix dangling pointer issue" << endl;
    }
    void reallocate() 
    {
        ptr = new int;
        cout << "Enter a new integer to store = ";
        cin >> *ptr;
        cout << "New value stored = " << *ptr << endl;
        cout << "Squared value = " << squareValue() << endl;
    }
};
int main()
{
    PointerDemo obj;
    obj.initialize();               
    obj.UserInput();                
    obj.display();                 
    obj.deallocateWithoutReset();   
    obj.accessDeletedMemory(); 
    obj.fixDangling();             
    obj.reallocate();               
    return 0;
}
