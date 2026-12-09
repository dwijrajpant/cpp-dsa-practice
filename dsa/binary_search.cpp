#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    int n, key;
    cout << "Enter number of elements (max 100): ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Invalid size.\n";
        return 0;
    }

    int arr[100];
    cout << "Enter " << n << " numbers in ascending order: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> key;

    int idx = binarySearch(arr, n, key);
    if (idx != -1) {
        cout << "Found at index " << idx << "\n";
    } else {
        cout << "Element not found.\n";
    }

    return 0;
}