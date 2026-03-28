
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

    for (int i = 0; i < SIZE; i++) {
        int sum = 0;
        for (int j = 0; j < SIZE; j++) {
            sum += matrix[i][j];
        }
        cout << "Сума елементів рядка " << i << ": " << sum << endl;
    }

    return 0;
}