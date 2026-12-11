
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

            for (int i = 0; i < size; i++)
                newArr[i] = arr[i];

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

        for (int i = size; i > index; i--)
            arr[i] = arr[i - 1];

        arr[index] = value;
        size++;
    }

    void erase(int index) {
        if (index < 0 || index >= size) {
            cout << "Error: invalid index" << endl;
            return;
        }

        for (int i = index; i < size - 1; i++)
            arr[i] = arr[i + 1];

        size--;
    }

    void display() {
        cout << "Vector: ";

        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";

        cout << endl;
    }
};

int main() {

    MyVector v;

    for (int i = 1; i <= 6; i++)
        v.push_back(i);

    v.display();

    v.insert(2, 99);
    v.display();

    v.erase(4);
    v.display();

    v.set(v.getSize() - 1, 0);
    v.display();

    cout << "Size: " << v.getSize() << endl;

    return 0;
}
