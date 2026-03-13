#ifndef PERSON_H
#define PERSON_H

#include <string>

class Person
{
protected:
    std::string name;
    int id;
    int age;
   
public:
    virtual void input() = 0;
    virtual void display() = 0;

    int getID() const
    {
        return id;
    }
    std::string getName() const { return name; }
    int getAge() const { return age; }

    void setID(int i) { id = i; }
    void setName(std::string n) { name = n; }
    void setAge(int a) { age = a; }
    virtual ~Person() {}
};

#endif