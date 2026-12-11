
#include <iostream>
using namespace std;

int main() {
    int students, marks;
    int passed = 0, failed = 0;

    cout << "Enter total number of students: ";
    cin >> students;

    for (int i = 1; i <= students; i++) {

        cout << "\nEnter marks of student " << i << ": ";
        cin >> marks;

        if (marks >= 85 && marks <= 100) {
            cout << "A Grade" << endl;
            passed++;
        }
        else if (marks >= 70 && marks < 85) {
            cout << "B Grade" << endl;
            passed++;
        }
        else if (marks >= 50 && marks < 70) {
            cout << "C Grade" << endl;
            passed++;
        }
        else if (marks >= 0 && marks < 50) {
            cout << "Fail" << endl;
            failed++;
        }
        else {
            cout << "Invalid Marks!" << endl;
        }
    }

    cout << "\n===== Final Result =====" << endl;
    cout << "Passed Students: " << passed << endl;
    cout << "Failed Students: " << failed << endl;

    return 0;
}
