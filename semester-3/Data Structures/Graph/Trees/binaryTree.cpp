#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* root = nullptr;

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

void insertLeft(Node* parent, int value) {
    if (parent == nullptr || parent->left != nullptr)
        return;
    parent->left = createNode(value);
}

void insertRight(Node* parent, int value) {
    if (parent == nullptr || parent->right != nullptr)
        return;
    parent->right = createNode(value);
}

void inorder(Node* node) {
    if (node == nullptr)
        return;
    inorder(node->left);
    cout << node->data << " ";
    inorder(node->right);
}

void preorder(Node* node) {
    if (node == nullptr)
        return;
    cout << node->data << " ";
    preorder(node->left);
    preorder(node->right);
}

void postorder(Node* node) {
    if (node == nullptr)
        return;
    postorder(node->left);
    postorder(node->right);
    cout << node->data << " ";
}

bool search(Node* node, int value) {
    if (node == nullptr)
        return false;
    if (node->data == value)
        return true;
    return search(node->left, value) || search(node->right, value);
}

int findMin(Node* node) {
    if (node == nullptr)
        return -1;
    int minVal = node->data;
    int leftMin = findMin(node->left);
    int rightMin = findMin(node->right);
    if (leftMin != -1 && leftMin < minVal)
        minVal = leftMin;
    if (rightMin != -1 && rightMin < minVal)
        minVal = rightMin;
    return minVal;
}

int findMax(Node* node) {
    if (node == nullptr)
        return -1;
    int maxVal = node->data;
    int leftMax = findMax(node->left);
    int rightMax = findMax(node->right);
    if (leftMax > maxVal)
        maxVal = leftMax;
    if (rightMax > maxVal)
        maxVal = rightMax;
    return maxVal;
}

void deleteTree(Node* node) {
    if (node == nullptr)
        return;
    deleteTree(node->left);
    deleteTree(node->right);
    delete node;
}

int main() {
    root = createNode(10);
    insertLeft(root, 5);
    insertRight(root, 15);
    insertLeft(root->left, 3);
    insertRight(root->left, 7);
    insertLeft(root->right, 12);
    insertRight(root->right, 18);

    cout << "Inorder traversal: ";
    inorder(root);
    cout << "\n";

    cout << "Preorder traversal: ";
    preorder(root);
    cout << "\n";

    cout << "Postorder traversal: ";
    postorder(root);
    cout << "\n";

//     cout << "Search 7: " << (search(root, 7) ? "Found" : "Not Found") << "\n";
//     cout << "Search 20: " << (search(root, 20) ? "Found" : "Not Found") << "\n";

//     cout << "Minimum value: " << findMin(root) << "\n";
//     cout << "Maximum value: " << findMax(root) << "\n";

//     deleteTree(root);
//     root = nullptr;

    return 0;
}
