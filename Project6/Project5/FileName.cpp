#include <iostream>
#include <string>
#include <cmath>
#include <limits>
using namespace std;

class PowerCalculator {
private:
    string lastCalculation; // Хранит строку с последним расчётом

public:
    // Конструктор по умолчанию
    PowerCalculator() {
        lastCalculation = "Расчёты ещё не выполнялись.";
    }

    // Возведение base в степень exponent
    void power(double base, double exponent) {
        double result = pow(base, exponent);
        lastCalculation = "power(" + to_string(base) + ", " + to_string(exponent) + ") = " + to_string(result);
        cout << lastCalculation << endl;
    }

    // Возведение числа в квадрат
    void square(double number) {
        double result = number * number;
        lastCalculation = "square(" + to_string(number) + ") = " + to_string(result);
        cout << lastCalculation << endl;
    }

    // Возведение числа в куб
    void cube(double number) {
        double result = number * number * number;
        lastCalculation = "cube(" + to_string(number) + ") = " + to_string(result);
        cout << lastCalculation << endl;
    }

    // Получить строку с последним расчётом
    string getLastCalculation() const {
        return lastCalculation;
    }
};

int main() {
    setlocale(0, "RU");

    PowerCalculator calc;

    double base, exponent, number;

    cout << "=== Класс \"ВычислительСтепени\" (PowerCalculator) ===" << endl;

    // Пример power
    cout << "Введите основание и показатель степени (через пробел): ";
    cin >> base >> exponent;
    calc.power(base,exponent);

    // Пример square
    cout << "Введите число для возведения в квадрат: ";
    cin >> number;
    calc.square(number);

    // Пример cube
    cout << "Введите число для возведения в куб: ";
    cin >> number;
    calc.cube(number);

    // Вывод последнего расчёта
    cout << "\nПоследний расчёт: " << calc.getLastCalculation() << endl;

    // Задержка перед закрытием
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "\nДля закрытия программы нажмите Enter...";
    cin.get();

    return 0;
}