 #include "../include/menu.h"

int main()
{
    Menu menu;
    menu.show();

    return 0;
} 
/*#include <iostream>
#include "Student.h"
#include "professor.h"
#include "course.h"

using namespace std;

int main()
{
    int choice;

    while(true)
    {
        cout << "\n===== MAIN MENU =====\n";
        cout << "1. Add New\n";
        cout << "2. Show Data\n";
        cout << "3. Search\n";
        cout << "4. Delete\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice)
        {

        case 1:
        {
            int subChoice;

            cout << "\n--- Add New ---\n";
            cout << "1. Add Student\n";
            cout << "2. Add Professor\n";
            cout << "3. Add Course\n";
            cout << "Enter choice: ";
            cin >> subChoice;

            switch(subChoice)
            {
                case 1:
                {
                    Student s;
                    s.input();
                    s.saveToFile();
                    break;
                }

                case 2:
                {
                    Professor p;
                    p.input();
                    p.saveToFile();
                    break;
                }

                case 3:
                {
                    Course c;
                    c.input();
                    c.saveToFile();
                    break;
                }

                default:
                    cout << "Invalid choice\n";
            }

            break;
        }

        case 2:
            cout << "Show Data Function Here\n";
            break;

        case 3:
            cout << "Search Function Here\n";
            break;

        case 4:
            cout << "Delete Function Here\n";
            break;

        case 5:
            cout << "Exiting Program...\n";
            return 0;

        default:
            cout << "Invalid choice\n";
        }
    }

    return 0;
}
    */