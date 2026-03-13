#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"
#include <string>

class Student : public Person
{
private:
    std::string course;
    std::string phone;

public:
// Constructor
    Student();
    Student(int id, std::string name, int age);

    // Destructor
    ~Student();
    void input() override;
    void display() override;
    std::string getCourse() const { return course; }

    void setCourse(std::string c) { course = c; }
     void saveToFile();  
};

#endif