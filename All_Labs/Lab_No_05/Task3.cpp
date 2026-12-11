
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

public:
    SinglyLinkedList() {
        head = nullptr;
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

        cout << "Node inserted successfully!" << endl;
    }

    void insertAtEnd(int val) {
        Node* newNode = new Node(val);

        if (head == nullptr) {
            head = newNode;
        } else {
            Node* temp = head;

            while (temp->next != nullptr) {
                temp = temp->next;
            }

            temp->next = newNode;
        }

        cout << "Node inserted successfully!" << endl;
    }

    void insertAtPosition(int pos, int val) {
        if (pos < 1) {
            cout << "Invalid position!" << endl;
            return;
        }

        if (pos == 1) {
            insertAtBeginning(val);
            return;
        }

        Node* temp = head;

        for (int i = 1; i < pos - 1 && temp != nullptr; i++) {
            temp = temp->next;
        }

        if (temp == nullptr) {
            cout << "Invalid position!" << endl;
            return;
        }

        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;

        cout << "Node inserted successfully!" << endl;
    }

    void deleteAtBeginning() {
        if (head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;

        cout << "Node deleted successfully!" << endl;
    }

    void deleteAtEnd() {
        if (head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }

        if (head->next == nullptr) {
            delete head;
            head = nullptr;
        } else {
            Node* temp = head;

            while (temp->next->next != nullptr) {
                temp = temp->next;
            }

            delete temp->next;
            temp->next = nullptr;
        }

        cout << "Node deleted successfully!" << endl;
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
            cout << "Value not found!" << endl;
            return;
        }

        Node* deleteNode = temp->next;
        temp->next = deleteNode->next;
        delete deleteNode;

        cout << "Node deleted successfully!" << endl;
    }

    void display() {
        if (head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }

        Node* temp = head;

        cout << "Linked List: ";

        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    void search(int val) {
        Node* temp = head;
        int position = 1;

        while (temp != nullptr) {
            if (temp->data == val) {
                cout << val << " found at position " << position << endl;
                return;
            }

            temp = temp->next;
            position++;
        }

        cout << "Value not found!" << endl;
    }
};

int main() {
    SinglyLinkedList list;
    int choice, value, position;

    do {
        cout << "\n===== SINGLY LINKED LIST MENU =====" << endl;
        cout << "1. Insert at beginning" << endl;
        cout << "2. Insert at end" << endl;
        cout << "3. Insert at position" << endl;
        cout << "4. Delete at beginning" << endl;
        cout << "5. Delete at end" << endl;
        cout << "6. Delete by value" << endl;
        cout << "7. Display" << endl;
        cout << "8. Search" << endl;
        cout << "9. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            list.insertAtBeginning(value);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            list.insertAtEnd(value);
            break;

        case 3:
            cout << "Enter position: ";
            cin >> position;
            cout << "Enter value: ";
            cin >> value;
            list.insertAtPosition(position, value);
            break;

        case 4:
            list.deleteAtBeginning();
            break;

        case 5:
            list.deleteAtEnd();
            break;

        case 6:
            cout << "Enter value to delete: ";
            cin >> value;
            list.deleteByValue(value);
            break;

        case 7:
            list.display();
            break;

        case 8:
            cout << "Enter value to search: ";
            cin >> value;
            list.search(value);
            break;

        case 9:
            cout << "Program exited successfully!" << endl;
            break;

        default:
            cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 9);

    return 0;
}
