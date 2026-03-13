#include "../include/Course.h"
#include<fstream>
// Constructor

Course::Course(int id, std::string name, int credit)
{
    courseID = id;
    courseName = name;
    creditHours = credit;
}
Course::Course()
{
    courseID = 0;
    courseName = "";
    creditHours = 0;
}

// Destructor
Course::~Course()
{
    std::cout << "Course object destroyed\n";
}
void Course::input()
{
    cout << "Enter Course ID: ";
    cin >> courseID;

    cin.ignore();

    cout << "Enter Course Name: ";
    getline(cin, courseName);

    cout << "Enter Credit Hours: ";
    cin >> creditHours;
}

void Course::display() const
{
    cout << "\nCourse ID: " << courseID;
    cout << "\nCourse Name: " << courseName;
    cout << "\nCredit Hours: " << creditHours << endl;
}

int Course::getId() const
{
    return courseID;
}
void Course::saveToFile()
{
    std::ofstream file("courses.csv", std::ios::app);

    if (!file.is_open())
    {
        std::cout << "Error opening file\n";
        return;
    }

    file << courseID << "," << courseName << "," << creditHours << "\n";

    file.close();
}