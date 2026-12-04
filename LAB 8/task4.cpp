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

Node* searchIterative(Node* root, int key){
    while(root != nullptr){

        if(root->data == key){
            return root;
        }

        if(key < root->data){
            root = root->left;
        }
        else{
            root = root->right;
        }
    }

    return nullptr;
}

int main(){
    Node* root = createNode(40);

    root->left = createNode(20);
    root->right = createNode(60);

    root->left->left = createNode(10);
    root->left->right = createNode(30);

    root->right->left = createNode(50);
    root->right->right = createNode(70);

    cout << "Recursive Search:" << endl;

    if(searchRecursive(root, 40) != nullptr)
        cout << "40 Found" << endl;
    else
        cout << "40 Not found" << endl;

    if(searchRecursive(root, 10) != nullptr)
        cout << "10 Found" << endl;
    else
        cout << "10 Not found" << endl;

    if(searchRecursive(root, 70) != nullptr)
        cout << "70 Found" << endl;
    else
        cout << "70 Not found" << endl;

    if(searchRecursive(root, 25) != nullptr)
        cout << "25 Found" << endl;
    else
        cout << "25 Not found" << endl;

    cout << endl << "Iterative Search:" << endl;

    if(searchIterative(root, 40) != nullptr)
        cout << "40 Found" << endl;
    else
        cout << "40 Not found" << endl;

    if(searchIterative(root, 10) != nullptr)
        cout << "10 Found" << endl;
    else
        cout << "10 Not found" << endl;

    if(searchIterative(root, 70) != nullptr)
        cout << "70 Found" << endl;
    else
        cout << "70 Not found" << endl;

    if(searchIterative(root, 25) != nullptr)
        cout << "25 Found" << endl;
    else
        cout << "25 Not found" << endl;

    cout << endl << "Empty tree search: ";

    if(searchIterative(nullptr, 10) != nullptr)
        cout << "Found";
    else
        cout << "Not found";

    cout << endl;

    return 0;
}
