#include <iostream>
using namespace std;

struct File
{
    string name;
    File *left, *right;
};

File* createFile(string name)
{
    File* newFile = new File;
    newFile->name = name;
    newFile->left = NULL;
    newFile->right = NULL;
    return newFile;
}

File* insertFile(File* root, string name)
{
    if (root == NULL)
        return createFile(name);

    if (name < root->name)
        root->left = insertFile(root->left, name);
    else if (name > root->name)
        root->right = insertFile(root->right, name);

    return root;
}

void inorder(File* root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->name << " ";
    inorder(root->right);
}

void searchFile(File* root, string key)
{
    if (root == NULL)
    {
        cout << "File not found!";
        return;
    }

    if (root->name == key)
        cout << "File found!";
    else if (key < root->name)
        searchFile(root->left, key);
    else
        searchFile(root->right, key);
}

int main()
{
    File* root = NULL;

    root = insertFile(root, "Report");
    root = insertFile(root, "Assignment");
    root = insertFile(root, "Notes");
    root = insertFile(root, "Project");
    root = insertFile(root, "Budget");

    cout << "Files in Alphabetical Order: ";
    inorder(root);

    cout << "\n\nSearching for Notes: ";
    searchFile(root, "Notes");

    return 0;
}
