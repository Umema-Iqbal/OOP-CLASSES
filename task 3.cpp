// Name: UMEMA IQBAL
// Roll No: L1S25BSCS0127

//Create a class 'Rectangle' with length and width.
//Create functions calculateArea(), calculatePerimeter(), and display().
//Take input in main() and call functions using object.

#include <iostream>
using namespace std;
class Rectangle
{
public:
    float length;
    float width;
    float calculateArea()
    {
        return length * width;
    }
    float calculatePerimeter()
    {
        return 2 * (length + width);
    }
    void display()
    {
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
        cout << "Area: " << calculateArea() << endl;
        cout << "Perimeter: " << calculatePerimeter() << endl;
    }
};
int main()
{
    Rectangle r;
    cout << "Enter Length: ";
    cin >> r.length;
    cout << "Enter Width: ";
    cin >> r.width;
    r.display();
    return 0;
}