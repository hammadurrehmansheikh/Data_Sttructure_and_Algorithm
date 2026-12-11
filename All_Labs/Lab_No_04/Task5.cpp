
#include <iostream>
using namespace std;

class MyVector {

private:
    int* arr;
    int size;
    int capacity;

public:

    MyVector() {
        capacity = 2;
        size = 0;
        arr = new int[capacity];
    }

    ~MyVector() {
        delete[] arr;
    }

    int getSize() { return size; }
    int getCapacity() { return capacity; }
    bool isEmpty() { return size == 0; }

    void push_back(int value) {
        if (size == capacity) {
            capacity = capacity * 2;

            int* newArr = new int[capacity];

            for (int i = 0; i < size; i++) {
                newArr[i] = arr[i];
            }

            delete[] arr;
            arr = newArr;
        }

        arr[size] = value;
        size++;
    }

    int get(int index) {
        if (index < 0 || index >= size) {
            cout << "Error: index out of range" << endl;
            return -1;
        }

        return arr[index];
    }

    void set(int index, int value) {
        if (index < 0 || index >= size) {
            cout << "Error: index out of range" << endl;
            return;
        }

        arr[index] = value;
    }

    void pop_back() {
        if (size == 0) {
            cout << "Error: vector is empty" << endl;
            return;
        }

        size--;
    }

    void insert(int index, int value) {

        if (size == capacity) {
            capacity = capacity * 2;

            int* newArr = new int[capacity];

            for (int i = 0; i < size; i++)
                newArr[i] = arr[i];

            delete[] arr;
            arr = newArr;
        }

        if (index < 0 || index > size) {
            cout << "Error: invalid index" << endl;
            return;
        }

        for (int i = size; i > index; i--) {
            arr[i] = arr[i - 1];
        }

        arr[index] = value;
        size++;
    }

    void erase(int index) { }

    void display() {
        cout << "Vector: ";

        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";

        cout << endl;
    }
};

int main() {

    MyVector v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    v.display();

    v.insert(1, 99);
    v.display();

    v.insert(0, 5);
    v.display();

    return 0;
}
