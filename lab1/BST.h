#ifndef BST_H
#define BST_H

#include <iostream>
#include <stdexcept>

struct node {
    int data;
    node* left;
    node* right;
    node(int x);
};

class BST {
private:
    node* root;

    node* insert(node* n, int data);
    node* minValue(node* n);
    node* remove(node* n, int val);
    bool search(node* n, int val);
    void display(node* n);
    void destroyTree(node* n);

public:
    BST();
    ~BST();

    BST(const BST&) = delete;
    BST& operator=(const BST&) = delete;

    void insert(int val);
    void remove(int val);
    bool search(int val);
    int findMin();
    int findMax();
    void printTree();
};

#endif