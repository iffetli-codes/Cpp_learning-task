#include <iostream>
#include <string>
using namespace std;


class Professor
{
private:
    string name;

public:
    Professor(string n)
    {
        name = n;
    }

    void display()
    {
        cout << "Professor: " << name << endl;
    }
};


class University
{
private:
    string universityName;
    Professor* professors[3];
    int count;

public:
    University(string name)
    {
        universityName = name;
        count = 0;
    }

    
    void addProfessor(Professor* p)
    {
        if (count < 3)
        {
            professors[count] = p;
            count++;
        }
    }

    void display()
    {
        cout << "\nUniversity: " << universityName << endl;

        cout << "Professors:" << endl;

        for (int i = 0; i < count; i++)
        {
            professors[i]->display();
        }
    }
};


class Room
{
private:
    string roomName;

public:
    Room(string name)
    {
        roomName = name;
    }

    void display()
    {
        cout << roomName << endl;
    }
};


class House
{
private:
    // Composition
    Room bedroom;
    Room kitchen;

public:
    House() : bedroom("Bedroom"), kitchen("Kitchen")
    {
    }

    void display()
    {
        cout << "\nHouse Rooms:" << endl;

        bedroom.display();
        kitchen.display();
    }
};

int main()
{
    
    Professor p1("Ali");
    Professor p2("Ahmed");

    
    University university("ABC University");

    university.addProfessor(&p1);
    university.addProfessor(&p2);

    university.display();

    

    house.display();

    return 0;}