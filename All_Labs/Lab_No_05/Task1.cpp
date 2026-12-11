
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class SinglyLinkedList {
private:
    Node* head;
    int size;

public:
    SinglyLinkedList() {
        head = nullptr;
        size = 0;
    }

    ~SinglyLinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void insertAtBeginning(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
        size++;
    }

    void insertAtEnd(int val) {
        Node* newNode = new Node(val);

        if (head == nullptr) {
            head = newNode;
        }
        else {
            Node* temp = head;

            while (temp->next != nullptr) {
                temp = temp->next;
            }

            temp->next = newNode;
        }

        size++;
    }

    void insertAtPosition(int pos, int val) {
        if (pos < 1 || pos > size + 1) {
            cout << "Invalid position!" << endl;
            return;
        }

        if (pos == 1) {
            insertAtBeginning(val);
            return;
        }

        Node* newNode = new Node(val);
        Node* temp = head;

        for (int i = 1; i < pos - 1; i++) {
            temp = temp->next;
        }

        newNode->next = temp->next;
        temp->next = newNode;
        size++;
    }

    void deleteAtBeginning() {
        if (head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
        size--;
    }

    void deleteAtEnd() {
        if (head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }

        if (head->next == nullptr) {
            delete head;
            head = nullptr;
        }
        else {
            Node* temp = head;

            while (temp->next->next != nullptr) {
                temp = temp->next;
            }

            delete temp->next;
            temp->next = nullptr;
        }

        size--;
    }

    void deleteByValue(int val) {
        if (head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }

        if (head->data == val) {
            deleteAtBeginning();
            return;
        }

        Node* temp = head;

        while (temp->next != nullptr && temp->next->data != val) {
            temp = temp->next;
        }

        if (temp->next == nullptr) {
            cout << "Value " << val << " not found!" << endl;
            return;
        }

        Node* target = temp->next;
        temp->next = target->next;
        delete target;
        size--;
    }

    void display() {
        Node* temp = head;

        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    int search(int val) {
        Node* temp = head;
        int pos = 1;

        while (temp != nullptr) {
            if (temp->data == val) {
                return pos;
            }

            temp = temp->next;
            pos++;
        }

        return -1;
    }

    int getSize() {
        return size;
    }
};

int main() {
    SinglyLinkedList list;

    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);

    cout << "After inserting 10, 20, 30 at end:" << endl;
    list.display();

    list.insertAtBeginning(5);

    cout << "After inserting 5 at beginning:" << endl;
    list.display();

    list.insertAtPosition(3, 15);

    cout << "After inserting 15 at position 3:" << endl;
    list.display();

    list.deleteAtBeginning();

    cout << "After deleting first node:" << endl;
    list.display();

    list.deleteAtEnd();

    cout << "After deleting last node:" << endl;
    list.display();

    list.deleteByValue(15);

    cout << "After deleting value 15:" << endl;
    list.display();

    int pos = list.search(20);

    if (pos != -1) {
        cout << "20 found at position " << pos << endl;
    }
    else {
        cout << "20 not found" << endl;
    }

    cout << "Size of list: " << list.getSize() << endl;

    return 0;
}
