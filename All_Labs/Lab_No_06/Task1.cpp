
#include <iostream>
using namespace std;

#define SIZE 3

class Stack {
private:
    int arr[SIZE];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(int value) {
        if (top == SIZE - 1) {
            cout << "Stack Overflow!" << endl;
            return;
        }

        top++;
        arr[top] = value;
        cout << value << " pushed into stack." << endl;
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow!" << endl;
            return;
        }

        cout << arr[top] << " popped from stack." << endl;
        top--;
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty!" << endl;
            return;
        }

        cout << "Stack: ";

        for (int i = 0; i <= top; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    Stack s;

    s.push(5);
    s.push(10);
    s.push(15);
    s.push(20);

    s.display();

    s.pop();
    s.pop();
    s.pop();
    s.pop();

    return 0;
}
