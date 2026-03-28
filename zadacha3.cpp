
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_CTYPE, "ukr");

    const int SIZE = 20;
    int arr[SIZE];

    int evenCount = 0;
    int oddCount = 0; 

    cout << "Введіть 20 цілих чисел:\n";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < SIZE; i++) {
        if (arr[i] % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    cout << "Кількість парних елементів: " << evenCount << endl;
    cout << "Кількість непарних елементів: " << oddCount << endl;

    return 0;
}
