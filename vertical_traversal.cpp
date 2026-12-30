
#include <iostream>
#include <map>
#include <vector>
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

void verticalOrder(Node* root, int hd, map<int, vector<int>>& mp) {
    if (root == NULL)
        return;

    mp[hd].push_back(root->data);

    verticalOrder(root->left, hd - 1, mp);
    verticalOrder(root->right, hd + 1, mp);
}

int main() {
    Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->left = createNode(6);
    root->right->right = createNode(7);

    map<int, vector<int>> mp;

    verticalOrder(root, 0, mp);

    cout << "Vertical Order Traversal:\n";

    for (auto it : mp) {
        for (int x : it.second)
            cout << x << " ";
        cout << endl;
    }

    return 0;
}
