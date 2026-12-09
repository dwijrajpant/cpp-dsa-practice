#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            int temp = arr[i];
            arr[i] = arr[minIdx];
            arr[minIdx] = temp;
        }
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {
    int n, choice;
    cout << "Enter number of elements (max 100): ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Invalid size.\n";
        return 0;
    }

    int arr[100];
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "1. Bubble Sort\n2. Selection Sort\nChoice: ";
    cin >> choice;

    if (choice == 1) {
        bubbleSort(arr, n);
    } else if (choice == 2) {
        selectionSort(arr, n);
    } else {
        cout << "Invalid choice.\n";
        return 0;
    }

    cout << "Sorted array: ";
    printArray(arr, n);
    return 0;
}