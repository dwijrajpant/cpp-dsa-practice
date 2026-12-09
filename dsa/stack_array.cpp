#include <iostream>
using namespace std;

class Stack {
private:
    int arr[50];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(int val) {
        if (top == 49) {
            cout << "Stack overflow.\n";
            return;
        }
        arr[++top] = val;
        cout << "Pushed " << val << "\n";
    }

    void pop() {
        if (top == -1) {
            cout << "Stack underflow.\n";
            return;
        }
        cout << "Popped " << arr[top--] << "\n";
    }

    void peek() {
        if (top == -1) {
            cout << "Stack is empty.\n";
            return;
        }
        cout << "Top element: " << arr[top] << "\n";
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty.\n";
            return;
        }
        cout << "Stack (top to bottom): ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << "\n";
    }
};

int main() {
    Stack st;
    int choice, val;

    do {
        cout << "\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Value: ";
            cin >> val;
            st.push(val);
        } else if (choice == 2) {
            st.pop();
        } else if (choice == 3) {
            st.peek();
        } else if (choice == 4) {
            st.display();
        }
    } while (choice != 5);

    return 0;
}