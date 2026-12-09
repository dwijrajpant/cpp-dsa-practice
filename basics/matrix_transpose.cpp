#include <iostream>
using namespace std;

int main() {
    int r, c;
    cout << "Enter rows and columns (max 10): ";
    cin >> r >> c;

    if (r <= 0 || c <= 0 || r > 10 || c > 10) {
        cout << "Invalid dimensions." << endl;
        return 0;
    }

    int mat[10][10];
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> mat[i][j];
        }
    }

    cout << "\nTranspose:\n";
    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) {
            cout << mat[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}