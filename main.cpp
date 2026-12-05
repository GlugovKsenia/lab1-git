#include <iostream>
#include <cmath>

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

// --- ГЛАВНАЯ ФУНКЦИЯ ---
int main() {
    int choice;
    double a;

    do {
        cout << "\n=== Меню (Вариант 6) ===" << endl;
        cout << "1. Вычислить площадь треугольника" << endl;
        cout << "2. Вычислить периметр треугольника" << endl;
        cout << "3. Вычислить высоту треугольника" << endl; // Новый пункт
        cout << "0. Выход" << endl;
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Площадь: " << equilateralArea(a) << endl;
                break;

            case 2:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Периметр: " << equilateralPerimeter(a) << endl;
                break;

            case 3: // Новый блок
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Высота: " << equilateralHeight(a) << endl;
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