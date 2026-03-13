#include "../include/Professor.h"
#include <iostream>
#include<fstream>
// Constructor
Professor::Professor()
{
    id = 0;
    name = "";
    age=0;
    department = "";
}
Professor::Professor(int id, std::string name, int age)
{
    this->id = id;
    this->name = name;
    this->age = age;
}

// Destructor
Professor::~Professor()
{
    std::cout << "Professor object destroyed\n";
}
void Professor::input()
{
    std::cout << "Enter Name: ";
    getline(std::cin, name);

    std::cout << "Enter ID: ";
    std::cin >> id;

    std::cout << "Enter Age: ";
    std::cin >> age;

    std::cin.ignore();

    std::cout << "Enter Department: ";
    getline(std::cin, department);
}

void Professor::display()
{
    std::cout << "\nProfessor Info\n";
    std::cout << "ID: " << id << std::endl;
    std::cout << "Name: " << name << std::endl;
    
    std::cout << "Department: " << department << std::endl;
}
void Professor::saveToFile()
{
    std::ofstream file("professors.csv", std::ios::app);

    if (!file.is_open())
    {
        std::cout << "Error opening file\n";
        return;
    }

    file << id << "," << name << "," << age << "," << department << "\n";

    file.close();
}