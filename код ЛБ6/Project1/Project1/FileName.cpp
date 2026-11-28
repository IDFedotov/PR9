#include <iostream>
using namespace std;

// Класс для операций с квадратами двух чисел (вариант 14)
class SquareOperations {
private:
    // Данные (поля)
    double a;
    double b;
    double multiplyResult;
    double divideResult;
    bool multiplyDone;
    bool divideDone;

public:
    // Конструкторы
    SquareOperations()
        : a(0), b(0), multiplyResult(0), divideResult(0),
        multiplyDone(false), divideDone(false) {
    }

    SquareOperations(double x, double y)
        : a(x), b(y), multiplyResult(0), divideResult(0),
        multiplyDone(false), divideDone(false) {
    }

    // Установка двух чисел (прежние результаты сбрасываются)
    void setNumbers(double x, double y) {
        a = x;
        b = y;
        multiplyDone = false;
        divideDone = false;
    }

    // Умножение квадратов: a^2 * b^2
    double multiplySquares() {
        multiplyResult = (a * a) * (b * b);
        multiplyDone = true;
        cout << "Произведение квадратов вычислено" << endl;
        return multiplyResult;
    }

    // Деление квадратов: a^2 / b^2
    double divideSquares() {
        if (b == 0) {
            divideDone = false;
            cout << "Деление невозможно: число b равно нулю!" << endl;
            return 0;
        }
        divideResult = (a * a) / (b * b);
        divideDone = true;
        cout << "Частное квадратов вычислено" << endl;
        return divideResult;
    }

    // Вывод результатов вычислений
    void getResults() {
        cout << "\n--- Результаты ---" << endl;
        cout << "a = " << a << ", b = " << b << endl;
        cout << "a^2 = " << a * a << ", b^2 = " << b * b << endl;
        if (multiplyDone)
            cout << "a^2 * b^2 = " << multiplyResult << endl;
        else
            cout << "a^2 * b^2: еще не вычислено" << endl;
        if (divideDone)
            cout << "a^2 / b^2 = " << divideResult << endl;
        else
            cout << "a^2 / b^2: еще не вычислено" << endl;
    }

    // Геттеры
    double getA() { return a; }
    double getB() { return b; }
};

// Ввод числа с проверкой корректности
double readNumber(const char* prompt) {
    double value;
    cout << prompt;
    while (!(cin >> value)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Ошибка ввода. Повторите: ";
    }
    return value;
}

int main() {
    setlocale(0, "");

    SquareOperations ops;
    int choice = -1;

    while (choice != 0) {
        cout << "\n=== Операции с квадратами чисел ===" << endl;
        cout << "1 - Ввести числа a и b" << endl;
        cout << "2 - Умножить квадраты (a^2 * b^2)" << endl;
        cout << "3 - Разделить квадраты (a^2 / b^2)" << endl;
        cout << "4 - Вывести результаты" << endl;
        cout << "0 - Выход" << endl;
        choice = static_cast<int>(readNumber("Ваш выбор: "));

        switch (choice) {
        case 1: {
            double x = readNumber("Введите a: ");
            double y = readNumber("Введите b: ");
            ops.setNumbers(x, y);
            break;
        }
        case 2:
            ops.multiplySquares();
            break;
        case 3:
            ops.divideSquares();
            break;
        case 4:
            ops.getResults();
            break;
        case 0:
            cout << "Работа программы завершена." << endl;
            break;
        default:
            cout << "Неверный пункт меню!" << endl;
        }
    }
    return 0;
}
