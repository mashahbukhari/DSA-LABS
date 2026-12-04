// Name: Syed Muhammad Ali Shah
// CMS ID:550925
// Section: BSCS-15-D
#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value){
    Node* newNode = new Node;
    newNode->data = value;
    newNode->left = nullptr;
    newNode->right = nullptr;

    return newNode;
}

Node* insertRecursive(Node* root, int value){

    if(root == nullptr){
        return createNode(value);
    }

    if(value < root->data){
        root->left = insertRecursive(root->left, value);
    }
    else if(value > root->data){
        root->right = insertRecursive(root->right, value);
    }

    return root;
}

Node* searchRecursive(Node* root, int key){

    if(root == nullptr || root->data == key){
        return root;
    }

    if(key < root->data){
        return searchRecursive(root->left, key);
    }
    else{
        return searchRecursive(root->right, key);
    }
}

void inorder(Node* root){
    if(root == nullptr){
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main(){
    Node* root = nullptr;

    root = insertRecursive(root, 40);
    root = insertRecursive(root, 20);
    root = insertRecursive(root, 60);
    root = insertRecursive(root, 10);
    root = insertRecursive(root, 30);
    root = insertRecursive(root, 50);
    root = insertRecursive(root, 70);

    cout << "Original BST: ";
    inorder(root);

    cout << endl;

    root = insertRecursive(root, 25);

    cout << "After inserting 25: ";
    inorder(root);

    cout << endl;

    root = insertRecursive(root, 20);

    cout << "After inserting duplicate 20: ";
    inorder(root);

    cout << endl;

    if(searchRecursive(root, 25) != nullptr){
        cout << "25 Found in BST";
    }
    else{
        cout << "25 Not found";
    }

    cout << endl;

    return 0;
}
