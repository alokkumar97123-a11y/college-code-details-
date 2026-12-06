#include <iostream>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* insertBST(Node* root, int key) {
    if (!root) return new Node(key);
    if (key < root->data) root->left = insertBST(root->left, key);
    else if (key > root->data) root->right = insertBST(root->right, key);
    return root;
}

bool searchBST(Node* root, int key) {
    if (!root) return false;
    if (root->data == key) return true;
    return key < root->data ? searchBST(root->left, key) : searchBST(root->right, key);
}

Node* minValueNode(Node* node) {
    while (node && node->left) node = node->left;
    return node;
}

Node* deleteBST(Node* root, int key) {
    if (!root) return nullptr;
    if (key < root->data) root->left = deleteBST(root->left, key);
    else if (key > root->data) root->right = deleteBST(root->right, key);
    else {
        if (!root->left) {
            Node* temp = root->right;
            delete root;
            return temp;
        } else if (!root->right) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = minValueNode(root->right);
        root->data = temp->data;
        root->right = deleteBST(root->right, temp->data);
    }
    return root;
}

bool isValidBST(Node* root, long minVal = LONG_MIN, long maxVal = LONG_MAX) {
    if (!root) return true;
    if (root->data <= minVal || root->data >= maxVal) return false;
    return isValidBST(root->left, minVal, root->data) &&
           isValidBST(root->right, root->data, maxVal);
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;
    for (int x : {50, 30, 70, 20, 40, 60, 80})
        root = insertBST(root, x);

    cout << "Inorder Traversal : "; inorder(root); cout << "\n";
    cout << "Is Valid BST      : " << (isValidBST(root) ? "Yes" : "No") << "\n";
    cout << "Search 40         : " << (searchBST(root, 40) ? "Found" : "Not Found") << "\n";

    root = deleteBST(root, 30);
    cout << "After Deleting 30 : "; inorder(root); cout << "\n";
    return 0;
}
