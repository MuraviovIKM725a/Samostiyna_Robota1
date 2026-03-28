
#include <iostream>
using namespace std;

int main() 
{
    setlocale(LC_CTYPE, "ukr");

    const int SIZE = 10;
    int arr[SIZE];

    cout << "Введіть 10 цілих чисел:\n";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < SIZE / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[SIZE - 1 - i];
        arr[SIZE - 1 - i] = temp;
    }

    cout << "Масив у зворотному порядку:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}