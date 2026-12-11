#include <iostream>
using namespace std;

double my_power(double base, double exp) {
    double result = 1;

    for (int i = 1; i <= exp; i++) {
        result = result * base;
    }

    return result;
}

int main() {
    double base, exp;

    cout << "Enter base: ";
    cin >> base;

    cout << "Enter exponent: ";
    cin >> exp;

    cout << "Result = " << my_power(base, exp);

    return 0;
}
