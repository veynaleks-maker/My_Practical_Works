#include <stdexcept>
#include <iostream>
#include <locale> // для setlocale

struct ProportionUtils {
    // Решение пропорции вида a : b = c : x → x = (b * c) / a
    static double solveProportion(double a, double b, double c) {
        if (a == 0) {
            throw std::invalid_argument("Первый член пропорции (a) не может быть равен нулю");
        }
        return (b * c) / a;
    }

    // Нахождение исходного числа по известному проценту:
    // Если percent% от X = value, то X = (value * 100) / percent
    static double percentageProportion(double percent, double value) {
        if (percent == 0) {
            throw std::invalid_argument("Процент не может быть равен нулю");
        }
        return (value * 100.0) / percent;
    }

    // Расчёт коэффициента масштабирования: k = масштабированное / исходное
    static double scaleFactor(double original, double scaled) {
        if (original == 0) {
            throw std::invalid_argument("Исходное значение не может быть нулевым");
        }
        return scaled / original;
    }

    // Применение коэффициента масштабирования к значению
    static double applyScale(double value, double scale) {
        return value * scale;
    }
};

int main() {
    setlocale(LC_ALL, "RU");

    double a, b, c;
    double percent, value;
    double original, scaled;
    double scale, toScale;

    // 1. Решение пропорции
    std::cout << "Решение пропорции вида a : b = c : x\n";
    std::cout << "Введите a: ";
    std::cin >> a;
    std::cout << "Введите b: ";
    std::cin >> b;
    std::cout << "Введите c: ";
    std::cin >> c;
    try {
        double x = ProportionUtils::solveProportion(a, b, c);
        std::cout << "Решение пропорции: x = " << x << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    // 2. Нахождение числа по проценту
    std::cout << "Нахождение числа по известному проценту:\n";
    std::cout << "Если percent% от X = значение, найдём X.\n";
    std::cout << "Введите процент (например, 25): ";
    std::cin >> percent;
    std::cout << "Введите значение (например, 50): ";
    std::cin >> value;
    try {
        double result = ProportionUtils::percentageProportion(percent, value);
        std::cout << "Искомое число: " << result << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    // 3. Расчёт коэффициента масштабирования
    std::cout << "Расчёт коэффициента масштабирования:\n";
    std::cout << "Введите исходное значение: ";
    std::cin >> original;
    std::cout << "Введите масштабированное значение: ";
    std::cin >> scaled;
    try {
        double k = ProportionUtils::scaleFactor(original, scaled);
        std::cout << "Коэффициент масштабирования: " << k << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    // 4. Применение масштаба
    std::cout << "Применение коэффициента масштабирования:\n";
    std::cout << "Введите значение для масштабирования: ";
    std::cin >> toScale;
    std::cout << "Введите коэффициент масштаба: ";
    std::cin >> scale;
    double scaledResult = ProportionUtils::applyScale(toScale, scale);
    std::cout << "Результат масштабирования: " << scaledResult << std::endl;

    return 0;
}