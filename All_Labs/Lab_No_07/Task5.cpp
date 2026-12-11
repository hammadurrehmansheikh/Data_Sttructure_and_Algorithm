
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name[6];
    int marks[6];

    for (int i = 0; i < 6; i++) {
        cout << "Enter student name: ";
        cin >> name[i];

        cout << "Enter marks: ";
        cin >> marks[i];
    }
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5 - i; j++) {
            if (marks[j] < marks[j + 1]) {

                int temp = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = temp;

                string tempName = name[j];
                name[j] = name[j + 1];
                name[j + 1] = tempName;
            }
        }
    }
    cout << "\n===== TOP 3 STUDENTS =====\n";

    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". "
             << name[i] << " - "
             << marks[i] << endl;
    }

    return 0;
}
