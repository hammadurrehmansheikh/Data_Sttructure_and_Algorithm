
#include <iostream>
using namespace std;

int main()
{
    int *marks;

    marks = new int[5];

    for (int i = 0; i < 5; i++)
    {
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
    }

    cout << "\nStudent Marks:\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "Student " << i + 1 << ": " << marks[i] << endl;
    }

    delete[] marks;

    return 0;
}
