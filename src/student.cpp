#include "../include/Student.h"
#include <iostream>
#include <fstream>
// Constructor
Student::Student()
{
    id = 0;
    name = "";
    age = 0;
}
Student::Student(int id, std::string name, int age)
{
    this->id = id;
    this->name = name;
    this->age = age;
}

// Destructor
Student::~Student()
{
    std::cout << "Student object destroyed\n";
}
void Student::input()
{
    std::cout << "Enter Name: ";
    getline(std::cin, name);

    std::cout << "Enter ID: ";
    std::cin >> id;

    std::cout << "Enter Age: ";
    std::cin >> age;

    std::cin.ignore();

    std::cout << "Enter Course: ";
    getline(std::cin, course);

    std::cout << "Enter Phone: ";
    getline(std::cin, phone);
}

void Student::display()
{
    std::cout << "\nStudent Info\n";
    std::cout << "ID: " << id << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Age: " << age << std::endl;
    std::cout << "Course: " << course << std::endl;
    std::cout << "Phone: " << phone << std::endl;
}
void Student::saveToFile()
{
    std::ofstream file("students.csv", std::ios::app);

    if (!file.is_open())
    {
        std::cout << "Error opening file\n";
        return;
    }

    file << id << "," << name << "," << age << "," << course << "," << phone << "\n";

    file.close();
}