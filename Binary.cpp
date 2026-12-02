#include <iostream>
#include <string>
using namespace std;

struct Node {
    string folder;
    Node* left;
    Node* right;
};

// Create a new folder node
Node* createNode(string name) {
    Node* newNode = new Node;
    newNode->folder = name;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Display folders using Preorder Traversal
void displayFolders(Node* root) {
    if (root == NULL)
        return;

    cout << root->folder << endl;
    displayFolders(root->left);
    displayFolders(root->right);
}

// Search for a folder
bool searchFolder(Node* root, string key) {
    if (root == NULL)
        return false;

    if (root->folder == key)
        return true;

    return searchFolder(root->left, key) ||
           searchFolder(root->right, key);
}

int main() {
    // Create the main folder
    Node* root = createNode("Main");

    // Create Documents and Pictures
    root->left = createNode("Documents");
    root->right = createNode("Pictures");

    // Create subfolders inside Documents
    root->left->left = createNode("Assignment");
    root->left->right = createNode("Projects");

    // Create subfolders inside Pictures
    root->right->left = createNode("Wallpaper");
    root->right->right = createNode("Photos");

    cout << "Folder Structure (Preorder Traversal):" << endl;
    displayFolders(root);

    string key;
    cout << "\nEnter folder name to search: ";
    cin >> key;

    if (searchFolder(root, key))
        cout << "Folder Found!" << endl;
    else
        cout << "Folder Not Found!" << endl;

    return 0;
}
