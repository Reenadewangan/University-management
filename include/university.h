#ifndef UNIVERSITY_H
#define UNIVERSITY_H

#include <vector>
#include "Student.h"
#include "Professor.h"
#include "Course.h"
class University
{
private:
    std::vector<Student*> students;
    std::vector<Professor*> professors;
    std::vector<Course*> courses;

public:
    University();
    void addMenu();

    void addStudent();
    void addProfessor();
    void addCourse();

    void showAll();
    void searchStudent(int id);
    void deleteStudent(int id);
    

    ~University();
};

#endif