#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> marks;

    marks.push_back(85);
    marks.push_back(90);
    marks.push_back(75);

    cout << "Student Marks:" << endl;

    for (int i = 0; i < marks.size(); i++)
    {
        cout << marks[i] << endl;
    }

    cout << "Total Students: " << marks.size() << endl;

    
    marks.pop_back();

    cout << "After removing last element:" << endl;

    for (int i = 0; i < marks.size(); i++)
    {
        cout << marks[i] << endl;
    }

    return 0;
}
