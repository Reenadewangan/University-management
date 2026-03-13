#include "../include/DataManager.h"
#include "../include/Student.h"
#include <fstream>
#include <sstream>
#include<iostream>

void DataManager::saveStudents(const std::vector<Student*>& students)
{
    std::ofstream file("data/students.csv");
    if(!file)
    {
        std::cout << "Error opening file\n";
        return;
    }

    // CSV Header
    file << "ID,Name,Age,Course" << std::endl;
    for (auto s : students)
    {
        file << s->getID() << ","
             << s->getName() << ","
             << s->getAge() << ","
             << s->getCourse()
             << std::endl;
    }

    file.close();
}

void DataManager::loadStudents(std::vector<Student*>& students)
{
    std::ifstream file("data/students.csv");

    if (!file)
        return;

    std::string line;
    // Skip header
    getline(file, line);
    while (getline(file, line))
    {
        std::stringstream ss(line);

        std::string idStr, name, ageStr, course;

        getline(ss, idStr, ',');
        getline(ss, name, ',');
        getline(ss, ageStr, ',');
        getline(ss, course, ',');

        Student* s = new Student();

        s->setID(std::stoi(idStr));
        s->setName(name);
        s->setAge(std::stoi(ageStr));
        s->setCourse(course);

        students.push_back(s);
    }

    file.close();
}