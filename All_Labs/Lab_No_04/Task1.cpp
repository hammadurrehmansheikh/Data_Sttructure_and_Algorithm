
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

    void push_back(int value) { }
    void pop_back() { }
    int get(int index) { return -1; }
    void set(int index, int value) { }
    void insert(int index, int value) { }
    void erase(int index) { }
    void display() { }
};

int main() {
    MyVector v;

    cout << "Size: " << v.getSize() << endl;
    cout << "Capacity: " << v.getCapacity() << endl;
    cout << "Empty? " << v.isEmpty() << endl;

    return 0;
}
