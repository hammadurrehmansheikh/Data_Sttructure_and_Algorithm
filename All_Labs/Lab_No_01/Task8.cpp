
#include <iostream>
using namespace std;

double area(double length, double breadth)
{
    return length * breadth;
}

double area(double radius)
{
    return 3.14 * radius * radius;
}

int area(int side)
{
    return side * side;
}

int main()
{
    double length, breadth, radius;
    int side;

    cout << "Enter length and breadth: ";
    cin >> length >> breadth;

    cout << "Area of Rectangle: " << area(length, breadth) << endl;

    cout << "Enter radius: ";
    cin >> radius;

    cout << "Area of Circle: " << area(radius) << endl;

    cout << "Enter side: ";
    cin >> side;

    cout << "Area of Square: " << area(side) << endl;

    return 0;
}
