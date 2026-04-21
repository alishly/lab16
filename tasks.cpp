#include "tasks.h"
#include "tree.h"
#include "input.h"
#include <iostream>
#include <vector>

using namespace std;

void Task3() {
    cout << " TreeWork3: Вывод в убывающем порядке ";
    int n;//кол-во элементов
    vector<int> data = getInputData(n);//элементы
    PNode root = nullptr;
    for (int x : data) AddToTree(root, x);//построение дерева

    cout << "\nДерево:\n";
    printGraphical(root);

    cout << "\nРезультат : ";
    printDescending(root);//  правое поддерево потом корень потом левое
    cout << "\n";



    clearTree(root);
}

void Task16() {
    cout << "TreeWork16: Сортировка через дерево поиска ";
    int n;
    vector<int> data = getInputData(n);


     PNode root = nullptr;
    for (int x : data) AddToTree(root, x);

    cout << "\nДерево :\n";
    printGraphical(root);

    cout << "\nУказатель на корень P1: " << root << "\n";
    cout << "Отсортированный набор: ";
    printInOrder(root);
    cout << "\n";

    clearTree(root);
}

void Task19() {
    cout << "TreeWork19: Проверка на идеально-сбалансированность ";
    int n;
    vector<int> data = getInputData(n);
    PNode root = nullptr;
    for (int x : data) AddToTree(root, x);

    cout << "\nДерево :\n";
    printGraphical(root);

    bool res = isIdeallyBalanced(root);
    cout << "\nРезультат проверки: " << (res ? "True" : "False") << "\n";


    clearTree(root);
}