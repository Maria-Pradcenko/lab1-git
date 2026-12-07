// Лабораторная работа № 1. Вариант 22.
// Выполнил: Прядченко М. Н., группа ПИ-62.
#include <iostream>
using namespace std;

double finalSpeed(double v0, double a, double t) {
    return v0 + a * t;
}

double displacement(double v0, double a, double t) {
    return v0 * t + (a * t * t) / 2.0;
}

int main() {
    int choice;
    double v0, a, t;

    do {
        cout << "\n=== Вариант 22: Равноускоренное движение ===\n";
        cout << "1. Конечная скорость\n";
        cout << "2. Перемещение\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите v0, a и t: ";
            cin >> v0 >> a >> t;
            cout << "Конечная скорость = " << finalSpeed(v0, a, t) << "\n";
            break;
        case 2:
            cout << "Введите v0, a и t: ";
            cin >> v0 >> a >> t;
            cout << "Перемещение = " << displacement(v0, a, t) << "\n";
            break;
        case 0:
            cout << "Работа завершена.\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}
