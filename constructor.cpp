//WAP in constructor to call area and perimeter of rectangle.

#include <iostream>
using namespace std;

class Rectangle 
{
private:
    float length;
    float breadth;
    float area;
    float perimeter;

public:
    Rectangle(float l, float b) 
    {
        length = l;
        breadth = b;

        area = length * breadth;
        perimeter = 2 * (length + breadth);
    }

    void display() 
    {
        cout << "\nLength = " << length << endl;
        cout << "Breadth = " << breadth << endl;
        cout << "Area = " << area << endl;
        cout << "Perimeter = " << perimeter << endl;
    }
};

int main() 
{
    float l, b;

    cout << "Enter length of rectangle: ";
    cin >> l;

    cout << "Enter breadth of rectangle: ";
    cin >> b;

    Rectangle rect(l, b);

    rect.display();

    return 0;
}