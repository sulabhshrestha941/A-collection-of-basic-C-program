#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int choice, roll, searchRoll;
    string name;
    float marks;

    do {
        cout << "\n--- Student Record System ---\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        // Add Student
        if (choice == 1) {
            ofstream file("students.txt", ios::app);

            cout << "Enter Roll: ";
            cin >> roll;

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter Marks: ";
            cin >> marks;

            file << roll << " " << name << " " << marks << endl;

            file.close();

            cout << "Student Added!\n";
        }

        // View Students
        else if (choice == 2) {
            ifstream file("students.txt");

            cout << "\nStudent Records:\n";

            while (file >> roll >> name >> marks) {
                cout << "Roll: " << roll
                     << " Name: " << name
                     << " Marks: " << marks << endl;
            }

            file.close();
        }

        // Search Student
        else if (choice == 3) {
            ifstream file("students.txt");
            bool found = false;

            cout << "Enter Roll to Search: ";
            cin >> searchRoll;

            while (file >> roll >> name >> marks) {
                if (roll == searchRoll) {
                    cout << "\nStudent Found:\n";
                    cout << "Roll: " << roll
                         << " Name: " << name
                         << " Marks: " << marks << endl;

                    found = true;
                }
            }

            if (!found) {
                cout << "Student Not Found!\n";
            }

            file.close();
        }

    } while (choice != 4);

    return 0;
}