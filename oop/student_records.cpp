#include <iostream>
#include <string>
#include <limits>
using namespace std;

class Student {
private:
    int roll;
    string name;
    float marks[3];

public:
    void input() {
        cout << "Roll No: ";
        cin >> roll;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Name: ";
        getline(cin, name);

        cout << "Enter marks for 3 subjects: ";
        for (int i = 0; i < 3; i++) {
            cin >> marks[i];
        }
    }

    float getPercentage() {
        return (marks[0] + marks[1] + marks[2]) / 3.0f;
    }

    char getGrade() {
        float p = getPercentage();
        if (p >= 85) return 'A';
        if (p >= 70) return 'B';
        if (p >= 50) return 'C';
        return 'F';
    }

    void display() {
        cout << roll << "\t" << name << "\t"
             << getPercentage() << "%\tGrade: " << getGrade() << "\n";
    }
};

int main() {
    int n;
    cout << "Number of students (max 20): ";
    cin >> n;

    if (n <= 0 || n > 20) {
        cout << "Invalid count.\n";
        return 0;
    }

    Student list[20];
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        list[i].input();
    }

    cout << "\n--- Results ---\n";
    for (int i = 0; i < n; i++) {
        list[i].display();
    }

    return 0;
}