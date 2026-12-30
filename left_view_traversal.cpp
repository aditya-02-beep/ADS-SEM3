
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void leftView(Node* root, int level, int &maxLevel) {
    if (root == NULL)
        return;

    if (maxLevel < level) {
        cout << root->data << " ";
        maxLevel = level;
    }

    leftView(root->left, level + 1, maxLevel);
    leftView(root->right, level + 1, maxLevel);
}

int main() {
    Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->right = createNode(6);

    int maxLevel = 0;

    leftView(root, 1, maxLevel);

    return 0;
}
