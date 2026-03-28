
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_CTYPE, "ukr");
    const int ROWS = 3;
    const int COLS = 3;
    int matrix[ROWS][COLS];

    cout << "Введіть 9 елементів матриці:\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "Матриця:\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}