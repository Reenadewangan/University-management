#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "Person.h"
#include <string>

class Professor : public Person
{
private:
    std::string department;

public:
    // Constructor
    Professor();
    Professor(int id, std::string name, int age);

    // Destructor
    ~Professor();
    void input() override;
    void display() override;
    void saveToFile();
};

#endif