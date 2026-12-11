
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

    void pop_back() { }
    int get(int index) { return -1; }
    void set(int index, int value) { }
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
    v.push_back(40);

    v.display();

    cout << "Size: " << v.getSize() << endl;
    cout << "Capacity: " << v.getCapacity() << endl;

    return 0;
}
