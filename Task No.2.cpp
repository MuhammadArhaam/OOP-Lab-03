#include <iostream>
using namespace std;
class Rectangle
{
private:
    int length;
    int width = 5; 
public:
    void setLength(int l)
    {
        length = l;
    }
    void setWidth(int w)
    {
        width = w;
    }
    int getcalculateArea() 
    {
        return length * width;
    }
    void displayArea()
    {
        cout << "Area of the rectangle = " << getcalculateArea() << endl;
    }
};
int main()
{
    Rectangle obj;
    obj.setLength(10);
    obj.displayArea(); 
    obj.setLength(10);
    obj.setWidth(7);
    obj.displayArea(); 
    return 0;
}
