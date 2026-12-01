#include <iostream>
#include <string>
using namespace std;

struct Folder
{
    string name;
    Folder *left, *right;
};

Folder* createFolder(string name)
{
    Folder* newFolder = new Folder;
    newFolder->name = name;
    newFolder->left = NULL;
    newFolder->right = NULL;
    return newFolder;
}

void preorder(Folder* root)
{
    if (root == NULL)
        return;

    cout << root->name << endl;
    preorder(root->left);
    preorder(root->right);
}

bool searchFolder(Folder* root, string key)
{
    if (root == NULL)
        return false;

    if (root->name == key)
        return true;

    return searchFolder(root->left, key) ||
           searchFolder(root->right, key);
}

int main()
{
    Folder* root = createFolder("Main");

    root->left = createFolder("Documents");
    root->right = createFolder("Pictures");

    root->left->left = createFolder("Assignments");
    root->left->right = createFolder("Notes");

    root->right->left = createFolder("Photos");
    root->right->right = createFolder("Videos");

    cout << "Folder Structure (Preorder Traversal):" << endl;
    preorder(root);

    string key;
    cout << "\nEnter folder name to search: ";
    cin >> key;

    if (searchFolder(root, key))
        cout << "Folder found!";
    else
        cout << "Folder not found!";

    return 0;
}
