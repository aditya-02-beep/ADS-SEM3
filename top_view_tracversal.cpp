
#include <iostream>
#include <map>
#include <queue>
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

void topView(Node* root) {
    if (root == NULL)
        return;

    map<int, int> mp;
    queue<pair<Node*, int>> q;

    q.push({root, 0});

    while (!q.empty()) {
        Node* temp = q.front().first;
        int hd = q.front().second;
        q.pop();

        if (mp.find(hd) == mp.end())
            mp[hd] = temp->data;

        if (temp->left != NULL)
            q.push({temp->left, hd - 1});

        if (temp->right != NULL)
            q.push({temp->right, hd + 1});
    }

    for (auto it : mp)
        cout << it.second << " ";
}

int main() {
    Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->left = createNode(6);
    root->right->right = createNode(7);

    cout << "Top View: ";
    topView(root);

    return 0;
}
