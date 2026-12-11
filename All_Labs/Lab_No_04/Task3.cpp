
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

    void pop_back() { }
    void insert(int index, int value) { }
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

    cout << v.get(0) << endl;
    cout << v.get(2) << endl;

    v.set(1, 99);

    v.display();

    v.get(5);

    return 0;
}
