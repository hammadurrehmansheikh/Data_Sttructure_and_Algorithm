
#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    queue<string> students;
    int choice;
    string name;

    do {
        cout << "\n===== UNIVERSITY HELP DESK =====" << endl;
        cout << "1. Add a student" << endl;
        cout << "2. Serve next student" << endl;
        cout << "3. Show front student" << endl;
        cout << "4. Show waiting students" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter student name: ";
            getline(cin >> ws, name);

            students.push(name);
            cout << name << " added to the queue." << endl;
            break;

        case 2:
            if (students.empty()) {
                cout << "No students waiting!" << endl;
            } else {
                cout << "Serving student: " << students.front() << endl;
                students.pop();
            }
            break;

        case 3:
            if (students.empty()) {
                cout << "No students waiting!" << endl;
            } else {
                cout << "Next student: " << students.front() << endl;
            }
            break;

        case 4:
            cout << "Waiting students: " << students.size() << endl;
            break;

        case 5:
            cout << "Help Desk closed!" << endl;
            break;

        default:
            cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 5);

    return 0;
}
