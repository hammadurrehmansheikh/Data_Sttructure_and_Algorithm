#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter an integer: ";
    cin >> n;

    if (n > 0) {
        cout << "Even numbers: ";
        for (int i = 2; i <= n; i += 2) {
            cout << i << " ";
        }
    }
    else if (n < 0) {
        cout << "Odd numbers: ";
        for (int i = -1; i >= n; i -= 2) {
            cout << i << " ";
        }
    }
    else {
        cout << "Number is zero.";
    }

    return 0;
}
