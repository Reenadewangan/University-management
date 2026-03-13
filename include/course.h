#ifndef COURSE_H
#define COURSE_H

#include <iostream>
#include <string>

using namespace std;

class Course
{
private:
    int courseID;
    string courseName;
    int creditHours;

public:
  // Constructor
    Course();
    Course(int id, std::string name, int credit);

    // Destructor
    ~Course();
    void input();
    void display() const;

    int getId() const;
     void saveToFile();
};

#endif