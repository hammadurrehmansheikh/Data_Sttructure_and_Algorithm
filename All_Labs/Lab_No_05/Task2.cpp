#include <iostream>
using namespace std;

struct DNode {
    int data;
    DNode* prev;
    DNode* next;

    DNode(int val) {
        data = val;
        prev = nullptr;
        next = nullptr;
    }
};

class DoublyLinkedList {
private:
    DNode* head;
    DNode* tail;
    int size;

public:
    DoublyLinkedList() {
        head = nullptr;
        tail = nullptr;
        size = 0;
    }

    ~DoublyLinkedList() {
        while (head != nullptr) {
            DNode* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void insertAtBeginning(int val) {
        DNode* newNode = new DNode(val);
        newNode->next = head;

        if (head != nullptr)
            head->prev = newNode;
        else
            tail = newNode;

        head = newNode;
        size++;
    }

    void insertAtEnd(int val) {
        DNode* newNode = new DNode(val);
        newNode->prev = tail;

        if (tail != nullptr)
            tail->next = newNode;
        else
            head = newNode;

        tail = newNode;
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

        if (pos == size + 1) {
            insertAtEnd(val);
            return;
        }

        DNode* newNode = new DNode(val);
        DNode* temp = head;

        for (int i = 1; i < pos - 1; i++) {
            temp = temp->next;
        }

        newNode->next = temp->next;
        newNode->prev = temp;
        temp->next->prev = newNode;
        temp->next = newNode;

        size++;
    }

    void deleteAtBeginning() {
        if (head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }

        DNode* temp = head;
        head = head->next;

        if (head != nullptr)
            head->prev = nullptr;
        else
            tail = nullptr;

        delete temp;
        size--;
    }

    void deleteAtEnd() {
        if (tail == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }

        DNode* temp = tail;
        tail = tail->prev;

        if (tail != nullptr)
            tail->next = nullptr;
        else
            head = nullptr;

        delete temp;
        size--;
    }

    void deleteByValue(int val) {
        DNode* temp = head;

        while (temp != nullptr && temp->data != val) {
            temp = temp->next;
        }

        if (temp == nullptr) {
            cout << "Value " << val << " not found!" << endl;
            return;
        }

        if (temp == head) {
            deleteAtBeginning();
            return;
        }

        if (temp == tail) {
            deleteAtEnd();
            return;
        }

        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;

        delete temp;
        size--;
    }

    void displayForward() {
        DNode* temp = head;

        cout << "NULL <-> ";

        while (temp != nullptr) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    void displayBackward() {
        DNode* temp = tail;

        cout << "NULL <-> ";

        while (temp != nullptr) {
            cout << temp->data << " <-> ";
            temp = temp->prev;
        }

        cout << "NULL" << endl;
    }

    int getSize() {
        return size;
    }
};

int main() {
    DoublyLinkedList list;

    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    list.insertAtBeginning(5);
    list.insertAtPosition(3, 15);

    cout << "Forward traversal:" << endl;
    list.displayForward();

    cout << "Backward traversal:" << endl;
    list.displayBackward();

    list.deleteAtBeginning();
    list.deleteAtEnd();
    list.deleteByValue(15);

    cout << "After 3 deletions (forward):" << endl;
    list.displayForward();

    cout << "After 3 deletions (backward):" << endl;
    list.displayBackward();

    cout << "Size of list: " << list.getSize() << endl;

    return 0;
}
