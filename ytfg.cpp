
#include <iostream>
using namespace std;

struct Student {
    int roll;
    string name;
    float marks;
};

int main() {
    Student s[50];
    int choice, count = 0;

    while (true) {
        cout << "\n---- Student Record System ----\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student by Roll\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter Roll No: ";
            cin >> s[count].roll;
            cout << "Enter Name: ";
            cin.ignore();
            getline(cin, s[count].name);
            cout << "Enter Marks: ";
            cin >> s[count].marks;
            count++;
            cout << "Student added successfully!\n";
        }

        else if (choice == 2) {
            if (count == 0) {
                cout << "No records found!\n";
            } else {
                for (int i = 0; i < count; i++) {
                    cout << "\nRoll: " << s[i].roll;
                    cout << "\nName: " << s[i].name;
                    cout << "\nMarks: " << s[i].marks << endl;
                }
            }
        }

        else if (choice == 3) {
            int r, found = 0;
            cout << "Enter Roll No to search: ";
            cin >> r;

            for (int i = 0; i < count; i++) {
                if (s[i].roll == r) {
                    cout << "\nStudent Found!";
                    cout << "\nName: " << s[i].name;
                    cout << "\nMarks: " << s[i].marks << endl;
                    found = 1;
                    break;
                }
            }
            if (!found)
                cout << "Student not found!\n";
        }

        else if (choice == 4) {
            cout << "Exiting program...\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}
