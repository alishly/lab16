#include "validator.h"
#include <iostream>
#include <limits>

int Validator::getInt(const std::string& prompt, int minVal, int maxVal) {
    using namespace std;
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value && value >= minVal && value <= maxVal) {//считывание числа
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        cout << "Ошибка ввода. Введите целое число от " << minVal << " до " << maxVal << ".\n";
        cin.clear();//сброс флагов
        cin.ignore(numeric_limits<std::streamsize>::max(), '\n');  // Очистка буфера от некорректного ввода
    }
}

bool Validator::isPositive(int val) {
    return val > 0;
}

char Validator::getChoice(const std::string& prompt, const std::string& validOptions) {//реализация проверки выбора
    using namespace std;
    char ch;
    while (true) {
        cout << prompt;
        cin >> ch;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        if (validOptions.find(ch) != std::string::npos) return ch;
        std::cout << "Неверный выбор. Доступные варианты: " << validOptions << "\n";
    }
}