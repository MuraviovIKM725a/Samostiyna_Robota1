
#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_CTYPE, "ukr");
    const int SIZE = 10;
    int arr[SIZE];
    int sum = 0;

    cout << "Введіть 10 цілих чисел:\n";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
}
    cout << "Елементи масиву:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
        sum += arr[i];
    }

    cout << "\nСума елементів: " << sum << endl;

    return 0;
}

