
#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    double averageGrade;
};

int main() {
    setlocale(LC_CTYPE, "ukr");
    const int SIZE = 5;
    Student students[SIZE];

    cout << "Введіть дані про 5 студентів:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "\nСтудент " << i + 1 << ":\n";

        cout << "Ім'я: ";
        cin >> students[i].name;

        cout << "Вік: ";
        cin >> students[i].age;

        cout << "Середній бал: ";
        cin >> students[i].averageGrade;
    }

    cout << "\nДані студентів:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "\nСтудент " << i + 1 << ":\n";
        cout << "Ім'я: " << students[i].name << endl;
        cout << "Вік: " << students[i].age << endl;
        cout << "Середній бал: " << students[i].averageGrade << endl;
    }

    return 0;
}