
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_CTYPE, "ukr");
    const int SIZE = 5;
    int matrix[SIZE][SIZE];

    cout << "Введіть 25 елементів матриці:\n";
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matrix[i][j];
        }
    }

    int max = matrix[0][0];
    int row = 0, col = 0;

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (matrix[i][j] > max) {
                max = matrix[i][j];
                row = i;
                col = j;
            }
        }
    }

    cout << "Найбільший елемент: " << max << endl;
    cout << "Координати: рядок = " << row << ", стовпець = " << col << endl;

    return 0;
}