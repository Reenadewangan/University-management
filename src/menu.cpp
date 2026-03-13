#include <iostream>
#include <fstream>
#include <string>
#include<cstdio>
#include"menu.h"
#include "student.h"
#include "professor.h"
#include "course.h"

void addStudent() {

    int id, age;
    std::string name;

    std::cout << "Enter Student ID: ";
    std::cin >> id;
    std::cin.ignore();
    std::cout << "Enter Name: ";
    getline(std::cin, name);

    std::cout << "Enter Age: ";
    std::cin >> age;

    Student s(id, name, age);
    
    s.saveToFile();

    std::cout << "Student added successfully\n";
}

void addProfessor() {

    int id, age;
    std::string name, dept;

    std::cout << "Enter Professor ID: ";
    std::cin >> id;
    std::cin.ignore();

    std::cout << "Enter Name: ";
    getline(std::cin, name);

    std::cout << "Enter Age: ";
    std::cin >> age;
    std::cin.ignore();

    std::cout << "Enter Department: ";
    getline(std::cin, dept);

    Professor p(id, name, age);
    
    p.saveToFile();

    std::cout << "Professor added successfully\n";
}

void addCourse() {

    int id, credit;
    std::string name;

    std::cout << "Enter Course ID: ";
    std::cin >> id;

    std::cout << "Enter Course Name: ";
    std::cin >> name;

    std::cout << "Enter Credit Hours: ";
    std::cin >> credit;

    Course c(id, name, credit);
    
    c.saveToFile();

    std::cout << "Course added successfully\n";
}

void showFile(std::string filename) {

    std::ifstream file(filename);

    if (!file.is_open()) {
        std::cout << "Error opening file\n";
        return;
    }

    std::string line;

    while (getline(file, line)) {
        std::cout << line << std::endl;
    }

    file.close();
}

void searchRecord(std::string filename, int id) {

    std::ifstream file(filename);

    std::string line;

    while (getline(file, line)) {

        if (line.find(std::to_string(id)) != std::string::npos) {
            std::cout << "Found: " << line << std::endl;
            return;
        }
    }

    std::cout << "Record not found\n";

    file.close();
}

void deleteRecord(std::string filename, int id) {

    std::ifstream file(filename);
    std::ofstream temp("temp.csv");

    std::string line;

    while (getline(file, line)) {

        if (line.find(std::to_string(id)) == std::string::npos) {
            temp << line << std::endl;
        }
    }

    file.close();
    temp.close();

    remove(filename.c_str());
    rename("temp.csv", filename.c_str());

    std::cout << "Record deleted if existed\n";
}

void Menu::show() {

    int choice;

    while (true) {

        std::cout << "\n===== UNIVERSITY MANAGEMENT SYSTEM =====\n";
        std::cout << "1. Add New\n";
        std::cout << "2. Show Data\n";
        std::cout << "3. Search\n";
        std::cout << "4. Delete\n";
        std::cout << "5. Exit\n";

        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 1) {

            int type;
            std::cout << "\n----- ADD NEW -----\n";
            std::cout << "1. Add Student\n";
            std::cout << "2. Add Professor\n";
            std::cout << "3. Add Course\n";
            std::cout << "Select: ";
            std::cin >> type;

            if (type == 1) addStudent();
            else if (type == 2) addProfessor();
            else if (type == 3) addCourse();
        }

        else if (choice == 2) {

            int type;

            std::cout << "\n----- SHOW DATA -----\n";
            std::cout << "1. Students\n";
            std::cout << "2. Professors\n";
            std::cout << "3. Courses\n";
            std::cin >> type;

            if (type == 1) showFile("students.csv");
            else if (type == 2) showFile("professors.csv");
            else if (type == 3) showFile("courses.csv");
        }

        else if (choice == 3) {

            int id, type;

            std::cout << "\nSearch in:\n1.Student\n2.Professor\n3.Course\n";
            std::cin >> type;

            std::cout << "Enter ID: ";
            std::cin >> id;

            if (type == 1) searchRecord("students.csv", id);
            else if (type == 2) searchRecord("professors.csv", id);
            else if (type == 3) searchRecord("courses.csv", id);
        }

        else if (choice == 4) {

            int id, type;

            std::cout << "\nDelete from:\n1.Student\n2.Professor\n3.Course\n";
            std::cin >> type;

            std::cout << "Enter ID: ";
            std::cin >> id;

            if (type == 1) deleteRecord("students.csv", id);
            else if (type == 2) deleteRecord("professors.csv", id);
            else if (type == 3) deleteRecord("courses.csv", id);
        }

        else if (choice == 5) {

            std::cout << "Exiting program...\n";
            break;
        }

        else {
            std::cout << "Invalid choice\n";
        }
    }

    
}