#include <iostream>
#include "BST.h"

int main() {
    BST tree;
    int choice, value;

    while (true) {
        std::cout << "\n--- Binary Search Tree Menu ---" << std::endl;
        std::cout << "1. Insert values\n2. Delete\n3. Search\n4. Min/Max\n5. Display\n6. Exit\n";
        std::cout << "Choice: ";

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 6) break;

        switch (choice) {
            case 1:
                std::cout << "Enter numbers (any letter to stop): ";
                while (std::cin >> value) tree.insert(value);
                std::cin.clear();
                std::cin.ignore(1000, '\n');
                break;
            case 2:
                std::cout << "Value to delete: ";
                std::cin >> value;
                tree.remove(value);
                break;
            case 3:
                std::cin >> value;
                std::cout << (tree.search(value) ? "Found!" : "Not found.") << "\n";
                break;
            case 4:
                try {
                    std::cout << "Min: " << tree.findMin() << " Max: " << tree.findMax() << "\n";
                } catch (const std::exception& e) { std::cout << e.what() << "\n"; }
                break;
            case 5:
                tree.printTree();
                break;
        }
    }
    return 0;
}