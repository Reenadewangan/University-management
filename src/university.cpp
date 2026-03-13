#include "../include/University.h"
#include "../include/DataManager.h"
#include "../include/Logger.h"
#include "../include/Professor.h"
#include "../include/Course.h"
#include <iostream>

University::University()
{
    DataManager::loadStudents(students);
}

void University::addStudent()
{
    Student* s = new Student();
    s->input();

    students.push_back(s);

    Logger::log("Student added");
}
void University::addProfessor()
{
    Professor* p = new Professor();
    p->input();

    professors.push_back(p);

    Logger::log("Professor added");
}
void University::addCourse()
{
    Course* c = new Course();
    c->input();

    courses.push_back(c);

    Logger::log("Course added");
}
void University::showAll()
{
    std::cout << "\n--- Students ---\n";

    for (auto s : students)
    {
        s->display();
        std::cout << "-----------------\n";
    }

    std::cout << "\n--- Professors ---\n";

    for (auto p : professors)
    {
        p->display();
        std::cout << "-----------------\n";
    }

    std::cout << "\n--- Courses ---\n";

    for (auto c : courses)
    {
        c->display();
        std::cout << "-----------------\n";
    }
}

void University::searchStudent(int id)
{
    for (auto s : students)
    {
        if (s->getID() == id)
        {
            s->display();
            return;
        }
    }

    std::cout << "Student not found\n";
}

void University::deleteStudent(int id)
{
    for (auto it = students.begin(); it != students.end(); ++it)
    {
        if ((*it)->getID() == id)
        {
            delete *it;
            students.erase(it);

            Logger::log("Student deleted");

            std::cout << "Deleted successfully\n";
            return;
        }
    }

    std::cout << "Student not found\n";
}

University::~University()
{   std::cout << "Saving students to file..." << std::endl;
    DataManager::saveStudents(students);
      
    for (auto s : students)
        delete s;
          
    for (auto p : professors)
        delete p;

    for (auto c : courses)
        delete c;
}

