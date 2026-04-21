#include "tree.h"
#include <cmath>

using namespace std;

void AddToTree(PNode& tree, int data) {//добавление эл
    if (!tree) {
        tree = new Node;
        tree->key = data;
        tree->left = nullptr;
        tree->right = nullptr;
        return;
    }
    if (data < tree->key)//если меньше то в левое поддерево
        AddToTree(tree->left, data);
    else
        AddToTree(tree->right, data);
}

void printGraphical(PNode tree, int level) {//графический вывод
    if (!tree) return;
    printGraphical(tree->right, level + 1);//печатаем правое
    for (int i = 0; i < level; i++) cout << "    ";
    cout << tree->key << "\n";
    printGraphical(tree->left, level + 1);//печатаем левое
}

void clearTree(PNode& tree) {//удаление дерева
    if (!tree) return;
    clearTree(tree->left);
    clearTree(tree->right);
    delete tree;
    tree = nullptr;
}

int countNodes(PNode tree) {//подсчет кол-ва узлов
    if (!tree) return 0;
    return 1 + countNodes(tree->left) + countNodes(tree->right);
}

void printInOrder(PNode tree){ // Инфиксный обход
    if (!tree) return;
    printInOrder(tree->left);
    cout << tree->key << " ";
    printInOrder(tree->right);
}

void printDescending(PNode tree) {// Обход в убывающем порядке (справа-налево)
    if (!tree) return;
    printDescending(tree->right);
    cout << tree->key << " ";
    printDescending(tree->left);
}

bool isIdeallyBalanced(PNode tree) {
    if (!tree) return true;
    int leftCnt = countNodes(tree->left);//кол-во узлов в левом
    int rightCnt = countNodes(tree->right);//кол-во узлов в правом
    if (abs(leftCnt - rightCnt) > 1) return false;//если разница больше чем 1
    return isIdeallyBalanced(tree->left) && isIdeallyBalanced(tree->right);
}

// Идеально сбалансированное дерево: для любого узла количество узлов
// в левом и правом поддеревьях отличается не более чем на 1