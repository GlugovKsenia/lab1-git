#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

// --- РАСЧЁТНЫЕ ФУНКЦИИ (Вариант 6 - Равносторонний треугольник) ---

// 1. Площадь равностороннего треугольника
double equilateralArea(double a) {
    return (sqrt(3.0) / 4.0) * a * a;
}

// 2. Периметр равностороннего треугольника
double equilateralPerimeter(double a) {
    return 3.0 * a;
}

// 3. Высота равностороннего треугольника
double equilateralHeight(double a) {
    return a * sqrt(3.0) / 2.0;
}

// --- ВСПОМОГАТЕЛЬНАЯ ФУНКЦИЯ ---
void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// --- ГЛАВНАЯ ФУНКЦИЯ ---
int main() {
    int choice;
    double a;

    do {
        cout << "\n=== Меню (Вариант 6) ===" << endl;
        cout << "1. Вычислить площадь треугольника" << endl;
        cout << "2. Вычислить периметр треугольника" << endl;
        cout << "3. Вычислить высоту треугольника" << endl;
        cout << "0. Выход" << endl;
        cout << "Выберите пункт: ";
        cin >> choice;

        if (cin.fail()) {
            cout << "Ошибка ввода! Введите число." << endl;
            clearInput();
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Введите сторону a: ";
                cin >> a;
                if (cin.fail()) {
                    cout << "Ошибка: введено не число." << endl;
                    clearInput();
                } else if (a <= 0) { // Проверка на положительное значение
                    cout << "Ошибка: сторона должна быть больше нуля." << endl;
                } else {
                    cout << "Площадь: " << equilateralArea(a) << endl;
                }
                break;

            case 2:
                cout << "Введите сторону a: ";
                cin >> a;
                if (cin.fail()) {
                    cout << "Ошибка: введено не число." << endl;
                    clearInput();
                } else if (a <= 0) { // Проверка на положительное значение
                    cout << "Ошибка: сторона должна быть больше нуля." << endl;
                } else {
                    cout << "Периметр: " << equilateralPerimeter(a) << endl;
                }
                break;

            case 3:
                cout << "Введите сторону a: ";
                cin >> a;
                if (cin.fail()) {
                    cout << "Ошибка: введено не число." << endl;
                    clearInput();
                } else if (a <= 0) { // Проверка на положительное значение
                    cout << "Ошибка: сторона должна быть больше нуля." << endl;
                } else {
                    cout << "Высота: " << equilateralHeight(a) << endl;
                }
                break;

            case 0:
                cout << "Выход из программы." << endl;
                break;

            default:
                cout << "Неверный пункт меню." << endl;
        }
    } while (choice != 0);

    return 0;
}