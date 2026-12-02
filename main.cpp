// Проверка синхронизации со второго компьютера
// Лабораторная работа № 1. Варианты 6 и 9.
// Выполнил: Глуговская К. В., группа ПИ-62.

#include <iostream>
#include <cmath>

using namespace std;

// === Расчётные функции варианта 6 (Равносторонний треугольник) ===

double equilateralArea(double a) {
    if (a <= 0) {
        cout << "Ошибка: сторона должна быть больше нуля.\n";
        return -1.0;
    }
    return (sqrt(3.0) / 4.0) * a * a;
}

double equilateralPerimeter(double a) {
    if (a <= 0) {
        cout << "Ошибка: сторона должна быть больше нуля.\n";
        return -1.0;
    }
    return 3.0 * a;
}

double equilateralHeight(double a) {
    if (a <= 0) {
        cout << "Ошибка: сторона должна быть больше нуля.\n";
        return -1.0;
    }
    return (a * sqrt(3.0)) / 2.0;
}

// === Расчётные функции варианта 9 (Параллелограмм) ===

double parallelogramArea(double a, double h) {
    if (a <= 0 || h <= 0) {
        cout << "Ошибка: основание и высота должны быть больше нуля.\n";
        return -1.0;
    }
    return a * h;
}

double parallelogramPerimeter(double a, double b) {
    if (a <= 0 || b <= 0) {
        cout << "Ошибка: стороны должны быть больше нуля.\n";
        return -1.0;
    }
    return 2.0 * (a + b);
}

// === Главная функция: меню ===

int main() {
    int choice;
    double a, b, h;

    do {
        cout << "\n*** Калькулятор геометрии. Варианты 6 и 9 ***\n";
        cout << "1. Площадь равностороннего треугольника\n";
        cout << "2. Периметр равностороннего треугольника\n";
        cout << "3. Высота равностороннего треугольника\n";
        cout << "4. Площадь параллелограмма\n";
        cout << "5. Периметр параллелограмма\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                cout << "Введите сторону a: ";
                cin >> a;
                double res = equilateralArea(a);
                if (res >= 0) cout << "Площадь треугольника: " << res << " кв. ед.\n";
                break;
            }
            case 2: {
                cout << "Введите сторону a: ";
                cin >> a;
                double res = equilateralPerimeter(a);
                if (res >= 0) cout << "Периметр треугольника: " << res << " ед.\n";
                break;
            }
            case 3: {
                cout << "Введите сторону a: ";
                cin >> a;
                double res = equilateralHeight(a);
                if (res >= 0) cout << "Высота треугольника: " << res << " ед.\n";
                break;
            }
                double res = parallelogramArea(a, h);
                if (res >= 0) cout << "Площадь параллелограмма: " << res << " кв. ед.\n";
                break;
                cin >> a >> b;
                double res = parallelogramPerimeter(a, b);
                if (res >= 0) cout << "Периметр параллелограмма: " << res << " ед.\n";
                cout << "Работа завершена.\n";
                break;
            default:

    return 0;
}                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
                break;
            }
            case 0:
            }
            case 5: {
                cout << "Введите стороны a и b: ";
            case 4: {
                cout << "Введите основание a и высоту h: ";
                cin >> a >> h;

