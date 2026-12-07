// Проверка синхронизации со второго репозитория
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
        cout << "\n*** Калькулятор. Вариант 22 ***\n";
        cout << "1. Конечная скорость (м/с)\n";
        cout << "2. Перемещение (м)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите v0 (м/с), a (м/с^2) и t (с): ";
            cin >> v0 >> a >> t;
            if (t < 0) {
                cout << "Ошибка: время не может быть отрицательным!\n";
            }
            else {
                cout << "Конечная скорость v = " << finalSpeed(v0, a, t) << " м/с\n";
            }
            break;
        case 2:
            cout << "Введите v0 (м/с), a (м/с^2) и t (с): ";
            cin >> v0 >> a >> t;
            if (t < 0) {
                cout << "Ошибка: время не может быть отрицательным!\n";
            }
            else {
                cout << "Перемещение S = " << displacement(v0, a, t) << " м\n";
            }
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