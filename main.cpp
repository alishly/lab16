#include <iostream>
#include <windows.h>
#include "tasks.h"

using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(65001);
    SetConsoleCP(CP_UTF8);

    int choice;
    do {
        cout << "\nВыберите задачу для решения:" << endl;
        cout << "1. TreeWork3 Вывод в убывающем порядке" << endl;
        cout << "2. TreeWork16 Сортировка через дерево поиска" << endl;
        cout << "3. TreeWork19 Проверка на идеально-сбалансированное" << endl;
        cout << "0. Выход" << endl;
        cout << "Ваш выбор: ";
        cin >> choice;
        cin.ignore(1000, '\n');

        switch (choice) {
            case 1: Task3(); break;
            case 2: Task16(); break;
            case 3: Task19(); break;
            case 0: cout << "Выход из программы." << endl; break;
            default: cout << "Неверный выбор. Попробуйте снова." << endl; break;
        }
    } while (choice != 0);

    return 0;
}