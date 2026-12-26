#include <iostream>
using namespace std;


class Shape
{
public:

    
    virtual double area() = 0;

    
    virtual ~Shape()
    {
    }
};


class Circle : public Shape
{
private:
    double radius;

public:

    Circle(double r)
    {
        radius = r;
    }

    
    double area() override
    {
        return 3.14 * radius * radius;
    }
};


class Rectangle : public Shape
{
private:
    double length;
    double width;

public:

    Rectangle(double l, double w)
    {
        length = l;
        width = w;
    }

    
    double area() override
    {
        return length * width;
    }
};


void displayArea(Shape& s)
{
    cout << "Area: " << s.area() << endl;
}

int main()
{
    Circle c(5);
    Rectangle r(4, 6);

    cout << "Circle ";
    displayArea(c);

    cout << "Rectangle ";
    displayArea(r);

    return 0;
}
