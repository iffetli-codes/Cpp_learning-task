#include <iostream>
#include <string>
using namespace std;


template <typename T>
T findMaximum(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}


template <typename T>
class Box
{
private:
    T value;

public:

    Box(T v)
    {
        value = v;
    }

    void display()
    {
        cout << "Stored Value: " << value << endl;
    }
};

int main()
{
    
    cout << "Maximum Integer: "
         << findMaximum(10, 20) << endl;

    cout << "Maximum Float: "
         << findMaximum(5.5, 3.2) << endl;

    
    Box<int> intBox(100);
    Box<double> doubleBox(25.75);
    Box<string> stringBox("Hello C++");

    cout << "Integer Box:" << endl;
    intBox.display();

    cout << "Double Box:" << endl;
    doubleBox.display();

    cout << "String Box:" << endl;
    stringBox.display();

    return 0;
}
