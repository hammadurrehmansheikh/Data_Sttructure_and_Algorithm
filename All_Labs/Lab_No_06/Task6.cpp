
#include <iostream>
#include <stack>
using namespace std;

int main() {
    int num;
    stack<int> s;

    cout << "Enter a decimal number: ";
    cin >> num;

    if (num < 0) {
        cout << "Please enter a non-negative number." << endl;
        return 0;
    }

    if (num == 0) {
        cout << "Binary: 0" << endl;
        return 0;
    }

    int temp = num;

    while (temp > 0) {
        int remainder = temp % 2;
        s.push(remainder);
        temp = temp / 2;
    }

    cout << "Binary of " << num << " is: ";

    while (!s.empty()) {
        cout << s.top();
        s.pop();
    }

    cout << endl;

    return 0;
}
