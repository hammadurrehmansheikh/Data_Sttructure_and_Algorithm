
#include <iostream>
using namespace std;

#define SIZE 3

class Queue {
private:
    int arr[SIZE];
    int front, rear, count;

public:
    Queue() {
        front = 0;
        rear = -1;
        count = 0;
    }

    void enqueue(int value) {
        if (count == SIZE) {
            cout << "Queue Overflow!" << endl;
            return;
        }

        rear = (rear + 1) % SIZE;
        arr[rear] = value;
        count++;

        cout << value << " added to queue." << endl;
    }

    void dequeue() {
        if (count == 0) {
            cout << "Queue Underflow!" << endl;
            return;
        }

        cout << arr[front] << " removed from queue." << endl;
        front = (front + 1) % SIZE;
        count--;
    }

    void display() {
        if (count == 0) {
            cout << "Queue is empty!" << endl;
            return;
        }

        cout << "Queue (front to rear): ";

        for (int i = 0; i < count; i++) {
            cout << arr[(front + i) % SIZE] << " ";
        }

        cout << endl;
    }
};

int main() {
    Queue q;

    q.enqueue(5);
    q.enqueue(10);
    q.enqueue(15);
    q.enqueue(20);

    q.display();

    q.dequeue();
    q.enqueue(20);

    q.display();

    return 0;
}
