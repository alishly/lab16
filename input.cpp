#include "input.h"
#include "validator.h"
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <vector>

using namespace std;

std::vector<int> getInputData(int& n) {
    vector<int> data;
    cout << "\nВыберите способ ввода данных:\n";
    cout << "1. Ручной ввод с клавиатуры\n";
    cout << "2. Чтение из файла input.txt\n";
    cout << "3. Случайная генерация\n";
    int mode = Validator::getInt("Ваш выбор (1-3): ", 1, 3);

    if (mode == 1) {
        n = Validator::getInt("Введите количество чисел N (>0): ", 1, 500);
        cout << "Введите " << n << " чисел:\n";
        for (int i = 0; i < n; ++i) {
            data.push_back(Validator::getInt("  > ", -100000, 100000));
        }
    } else if (mode == 2) {
        ifstream fin("input.txt");
        if (!fin.is_open()) {
            cout << "Файл input.txt не найден.";
            // ofstream fout("input.txt");
            // fout << "7 59 100 75 30 16 45 250";
            // fout.close();
            // fin.open("input.txt");
        }

        if (fin >> n && n > 0) {
            int val;
            for (int i = 0; i < n; ++i) {
                if (fin >> val) {
                    data.push_back(val);
                } else {
                    break;
                }
            }
        }
        fin.close();
        cout << "Данные успешно прочитаны из файла.\n";
    } else {
        n = Validator::getInt("Введите N для генерации (1-100): ", 1, 100);
        srand((unsigned)time(NULL));
        for (int i = 0; i < n; ++i) data.push_back(rand() % 200 - 100);
        cout << "Сгенерированные числа: ";
        for (int x : data) cout << x << " ";
        cout << "\n";
    }
    return data;
}