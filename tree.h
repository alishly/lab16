#ifndef LAB16_TREE_H
#define LAB16_TREE_H
#include <iostream>

struct Node {
    int key;
    Node* left;
    Node* right;
};
typedef Node* PNode;

void AddToTree(PNode& tree, int data);
void printGraphical(PNode tree, int level = 0);
void clearTree(PNode& tree);
int countNodes(PNode tree);
void printInOrder(PNode tree);
void printDescending(PNode tree);
bool isIdeallyBalanced(PNode tree);
#endif //LAB16_TREE_H