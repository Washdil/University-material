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



Node* insert(Node* root, int value) {
	if (root == nullptr) {
		Node* newNode = createNode(value);
		root = newNode;
	}
	else if (value < root->data) {
		root->left = insert(root->left, value);
	}
	else {
		root->right = insert(root->right, value);
	}
	return root;
}

int search(Node* root, int x) {
	if (root == nullptr) {
		return -1;
	}
	if (root->data == x) {
		return root->data;
	}
	else if (x < root->data) {
		return search(root->left, x);
	}
	else {
		return search(root->right, x);
	}
}

void preOrder(Node* root) {
	if (root != nullptr) {      
		cout << root->data << " ";
		preOrder(root->left);
		preOrder(root->right);
	}
}

void inOrder(Node* root) {
	if (root != nullptr) {
		inOrder(root->left);
		cout << root->data << " ";
		inOrder(root->right);
	}
}

void postOrder(Node* root) {
	if (root != nullptr) {
		postOrder(root->left);
		postOrder(root->right);
		cout << root->data << " ";
	}
}

int main() {
	root = insert(root, 50);
	root = insert(root, 30);
	root = insert(root, 70);
	root = insert(root, 20);
	root = insert(root, 40);
	root = insert(root, 60);
	root = insert(root, 80);

	cout << "PreOrder Traversal: ";
	preOrder(root);
	cout << endl;

	cout << "InOrder Traversal: ";
	inOrder(root);
	cout << endl;

	cout << "PostOrder Traversal: ";
	postOrder(root);
	cout << endl;

	int val = 40;
	int result = search(root, val);
	if (result != -1) {
		cout << "Value " << val << " found in the tree." << endl;
	}
	else {
		cout << "Value " << val << " not found in the tree." << endl;
	}

	return 0;
}
