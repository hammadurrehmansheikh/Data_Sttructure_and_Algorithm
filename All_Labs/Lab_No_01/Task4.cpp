#include <iostream>
using namespace std;

void my_swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
int main() {
    int arr[5] = {45, 20, 80, 10, 60};

    int minIndex = 0;
    int maxIndex = 0;

    for (int i = 1; i < 5; i++) {
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        } }
    cout << "Array before swapping: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    my_swap(arr[minIndex], arr[maxIndex]);

    cout << "\nArray after swapping: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
