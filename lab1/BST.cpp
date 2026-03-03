#include "BST.h"

node::node(int x) : data(x), left(nullptr), right(nullptr) {}

BST::BST() : root(nullptr) {}

BST::~BST() {
    destroyTree(root);
}

node* BST::insert(node* n, int data) {
    if (n == nullptr) return new node(data);
    if (data <= n->data)
        n->left = insert(n->left, data);
    else
        n->right = insert(n->right, data);
    return n;
}

void BST::insert(int val) { root = insert(root, val); }

node* BST::minValue(node* n) {
    node* current = n;
    while (current && current->left != nullptr) current = current->left;
    return current;
}

node* BST::remove(node* n, int val) {
    if (n == nullptr) return nullptr;
    if (val < n->data)
        n->left = remove(n->left, val);
    else if (val > n->data)
        n->right = remove(n->right, val);
    else {
        if (n->left == nullptr) {
            node* temp = n->right;
            delete n;
            return temp;
        } else if (n->right == nullptr) {
            node* temp = n->left;
            delete n;
            return temp;
        }
        node* temp = minValue(n->right);
        n->data = temp->data;
        n->right = remove(n->right, temp->data);
    }
    return n;
}

void BST::remove(int val) { root = remove(root, val); }

bool BST::search(node* n, int val) {
    if (n == nullptr) return false;
    if (val == n->data) return true;
    if (val < n->data) return search(n->left, val);
    return search(n->right, val);
}

bool BST::search(int val) { return search(root, val); }

int BST::findMin() {
    if (!root) throw std::runtime_error("Tree is empty");
    return minValue(root)->data;
}

int BST::findMax() {
    if (!root) throw std::runtime_error("Tree is empty");
    node* current = root;
    while (current->right) current = current->right;
    return current->data;
}

void BST::display(node* n) {
    if (!n) return;
    display(n->left);
    std::cout << n->data << " ";
    display(n->right);
}

void BST::printTree() {
    display(root);
    std::cout << std::endl;
}

void BST::destroyTree(node* n) {
    if (!n) return;
    destroyTree(n->left);
    destroyTree(n->right);
    delete n;
}