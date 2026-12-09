#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = nullptr;
    }

    ~LinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void insertEnd(int val) {
        Node* newNode = new Node{val, nullptr};
        if (head == nullptr) {
            head = newNode;
            return;
        }
        Node* curr = head;
        while (curr->next != nullptr) {
            curr = curr->next;
        }
        curr->next = newNode;
    }

    void deleteValue(int val) {
        if (head == nullptr) {
            cout << "List is empty.\n";
            return;
        }
        if (head->data == val) {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "Deleted " << val << "\n";
            return;
        }
        Node* curr = head;
        while (curr->next != nullptr && curr->next->data != val) {
            curr = curr->next;
        }
        if (curr->next == nullptr) {
            cout << "Value not found.\n";
            return;
        }
        Node* temp = curr->next;
        curr->next = temp->next;
        delete temp;
        cout << "Deleted " << val << "\n";
    }

    void display() {
        if (head == nullptr) {
            cout << "List is empty.\n";
            return;
        }
        Node* curr = head;
        while (curr != nullptr) {
            cout << curr->data << " -> ";
            curr = curr->next;
        }
        cout << "NULL\n";
    }
};

int main() {
    LinkedList list;
    int choice, val;

    do {
        cout << "\n1. Insert at end\n2. Delete value\n3. Display\n4. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Value: ";
            cin >> val;
            list.insertEnd(val);
        } else if (choice == 2) {
            cout << "Value to delete: ";
            cin >> val;
            list.deleteValue(val);
        } else if (choice == 3) {
            list.display();
        }
    } while (choice != 4);

    return 0;
}