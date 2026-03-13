#ifndef DATAMANAGER_H
#define DATAMANAGER_H

#include <vector>

class Student;

class DataManager
{
public:
    static void saveStudents(const std::vector<Student*>& students);
    static void loadStudents(std::vector<Student*>& students);
};

#endif