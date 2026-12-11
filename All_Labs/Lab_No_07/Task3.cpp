#include <iostream>
#include <string>
using namespace std;

int main() {
    string name[5] = {
        "Zara", "Ali", "Mona", "Bilal", "Hira"
    };

    for (int i = 1; i < 5; i++) {
        string key = name[i];
        int j = i - 1;

        while (j >= 0 && name[j] > key) {
            name[j + 1] = name[j];
            j--;
        }

        name[j + 1] = key;
    }
    cout << "Alphabetical Order:\n";

    for (int i = 0; i < 5; i++) {
        cout << name[i] << " ";
    }
    return 0;
}
