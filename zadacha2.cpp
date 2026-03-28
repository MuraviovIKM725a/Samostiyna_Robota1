
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_CTYPE, "ukr");
    const int SIZE = 15;
    int arr[SIZE];

    cout << "Введіть 15 цілих чисел:\n";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    int min = arr[0], max = arr[0];
    int minIndex = 0, maxIndex = 0;

    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < min) {
            min = arr[i];
            minIndex = i;
        }
        if (arr[i] > max) {
            max = arr[i];
            maxIndex = i;
        }
    }

    cout << "Мінімальний елемент: " << min << ", індекс: " << minIndex << endl;
    cout << "Максимальний елемент: " << max << ", індекс: " << maxIndex << endl;

    return 0;
}