
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_CTYPE, "ukr");
    const int SIZE = 4;
    int matrix[SIZE][SIZE];

    cout << "Введіть 16 елементів матриці:\n";
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matrix[i][j];
        }
    }

    int mainDiagonalSum = 0;
    int secondaryDiagonalSum = 0;

    for (int i = 0; i < SIZE; i++) {
        mainDiagonalSum += matrix[i][i];
        secondaryDiagonalSum += matrix[i][SIZE - 1 - i];
    }

    cout << "Сума головної діагоналі: " << mainDiagonalSum << endl;
    cout << "Сума побічної діагоналі: " << secondaryDiagonalSum << endl;

    return 0;
}