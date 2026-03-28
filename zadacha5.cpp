
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_CTYPE, "ukr");

    const int SIZE = 10;
    int arr[SIZE];
    int X;

    cout << "Введіть 10 цілих чисел:\n";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    cout << "Введіть число X: ";
    cin >> X;

    int newSize = 0; 

    for (int i = 0; i < SIZE; i++) {
        if (arr[i] != X) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }

    cout << "Оновлений масив:\n";
    for (int i = 0; i < newSize; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}