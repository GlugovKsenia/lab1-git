cat > main.cpp << 'EOF'
#include <iostream>
#include <cmath>

using namespace std;

// --- РАСЧЁТНЫЕ ФУНКЦИИ (Вариант 6) ---

// 1. Площадь
double equilateralArea(double a) {
    return (sqrt(3.0) / 4.0) * a * a;
}

// 2. Периметр
double equilateralPerimeter(double a) {
    return 3.0 * a;
}

int main() {
    int choice;
    double a;

    do {
        cout << "\n=== Меню (Вариант 6) ===" << endl;
        cout << "1. Вычислить площадь треугольника" << endl;
        cout << "2. Вычислить периметр треугольника" << endl;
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

            case 0:
                cout << "Выход из программы." << endl;
                break;

            default:
                cout << "Неверный пункт меню." << endl;
        }
    } while (choice != 0);

    return 0;
}
EOF