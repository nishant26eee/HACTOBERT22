//# HACTOBERT22
// i have made a Tree Traversal  program in c++ language.
#include <iostream>
using namespace std;

// we have made a Structure (class) for a node in the binary tree.
class Node {
public:
    int data;
    Node* left;
    Node* right;

    // And now constructor to create a new node
    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

// Inorder Traversal (Left → Root → Right)
void inorderTraversal(Node* root) {
    if (root == nullptr)
        return;

    inorderTraversal(root->left);
    cout << root->data << " ";
    inorderTraversal(root->right);
}

// Preorder Traversal (Root → Left → Right)
void preorderTraversal(Node* root) {
    if (root == nullptr)
        return;

    cout << root->data << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

// Postorder Traversal (Left → Right → Root)
void postorderTraversal(Node* root) {
    if (root == nullptr)
        return;

    postorderTraversal(root->left);
    postorderTraversal(root->right);
    cout << root->data << " ";
}


// this is the starting from the main function of the program 
int main() {
    // Create a simple binary tree
    /*
             1
            / \
           2   3
          / \
         4   5
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Inorder traversal: ";
    inorderTraversal(root);

    cout << "\nPreorder traversal: ";
    preorderTraversal(root);

    cout << "\nPostorder traversal: ";
    postorderTraversal(root);

    return 0;
}
