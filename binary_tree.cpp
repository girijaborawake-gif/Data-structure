
#include <iostream>
#include <string>
using namespace std;

// Node structure
struct Node
{
    string filename;
    Node *left, *right;
};

// Create a new node
Node* createNode(string name)
{
    Node* newNode = new Node();
    newNode->filename = name;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Insert file name into BST
Node* insert(Node* root, string name)
{
    if (root == NULL)
        return createNode(name);

    if (name < root->filename)
        root->left = insert(root->left, name);

    else if (name > root->filename)
        root->right = insert(root->right, name);

    return root;
}

// Search for a file
bool search(Node* root, string name)
{
    if (root == NULL)
        return false;

    if (root->filename == name)
        return true;

    if (name < root->filename)
        return search(root->left, name);

    return search(root->right, name);
}

// Display files alphabetically
void inorder(Node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->filename << endl;
        inorder(root->right);
    }
}

int main()
{
    Node* root = NULL;
    int n;
    string name, key;

    cout << "Enter number of files: ";
    cin >> n;

    // Insert file names
    for (int i = 0; i < n; i++)
    {
        cout << "Enter file name: ";
        cin >> name;
        root = insert(root, name);
    }

    // Display files alphabetically
    cout << "\nFiles in alphabetical order:\n";
    inorder(root);

    // Search for a file
    cout << "\nEnter file name to search: ";
    cin >> key;

    if (search(root, key))
        cout << "File found!";
    else
        cout << "File not found!";

    return 0;
}
