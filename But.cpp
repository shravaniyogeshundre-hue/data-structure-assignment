#include <iostream>
#include <string>
using namespace std;

// Structure of a file node
struct Node
{
    string fileName;
    Node* left;
    Node* right;
};

// Function to create a new node
Node* createNode(string name)
{
    Node* newNode = new Node();

    newNode->fileName = name;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Function to insert a file
Node* insert(Node* root, string name)
{
    if (root == NULL)
        return createNode(name);

    if (name < root->fileName)
        root->left = insert(root->left, name);

    else if (name > root->fileName)
        root->right = insert(root->right, name);

    else
        cout << "File already exists!" << endl;

    return root;
}

// Function to search a file
bool search(Node* root, string name)
{
    if (root == NULL)
        return false;

    if (root->fileName == name)
        return true;

    if (name < root->fileName)
        return search(root->left, name);

    return search(root->right, name);
}

// Inorder Traversal
void inorder(Node* root)
{
    if (root == NULL)
        return;

    inorder(root->left);

    cout << root->fileName << endl;

    inorder(root->right);
}

// Main function
int main()
{
    Node* root = NULL;

    int choice;
    string fileName;

    do
    {
        cout << "\n===== FILE MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Insert File" << endl;
        cout << "2. Search File" << endl
