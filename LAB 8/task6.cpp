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

Node* insertIterative(Node* root, int value){

    Node* newNode = createNode(value);

    if(root == nullptr){
        return newNode;
    }

    Node* current = root;
    Node* parent = nullptr;

    while(current != nullptr){

        parent = current;

        if(value < current->data){
            current = current->left;
        }
        else if(value > current->data){
            current = current->right;
        }
        else{
            delete newNode;
            return root;
        }
    }

    if(value < parent->data){
        parent->left = newNode;
    }
    else{
        parent->right = newNode;
    }

    return root;
}

void inorder(Node* root){
    if(root == nullptr){
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root){
    if(root == nullptr){
        return;
    }

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

Node* searchIterative(Node* root, int key, int &count){

    while(root != nullptr){

        count++;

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

    Node* root1 = nullptr;
    Node* root2 = nullptr;

    root1 = insertRecursive(root1, 40);
    root1 = insertRecursive(root1, 20);
    root1 = insertRecursive(root1, 60);
    root1 = insertRecursive(root1, 10);
    root1 = insertRecursive(root1, 30);
    root1 = insertRecursive(root1, 50);
    root1 = insertRecursive(root1, 70);

    root2 = insertIterative(root2, 40);
    root2 = insertIterative(root2, 20);
    root2 = insertIterative(root2, 60);
    root2 = insertIterative(root2, 10);
    root2 = insertIterative(root2, 30);
    root2 = insertIterative(root2, 50);
    root2 = insertIterative(root2, 70);

    cout << "Inorder of Recursive BST: ";
    inorder(root1);

    cout << endl << "Inorder of Iterative BST: ";
    inorder(root2);

    cout << endl << "Preorder of Recursive BST: ";
    preorder(root1);

    cout << endl << "Preorder of Iterative BST: ";
    preorder(root2);

    cout << endl;

    Node* root3 = nullptr;

    root3 = insertIterative(root3, 10);
    root3 = insertIterative(root3, 20);
    root3 = insertIterative(root3, 30);
    root3 = insertIterative(root3, 40);
    root3 = insertIterative(root3, 50);

    int count = 0;

    cout << "Searching for 50 in Skewed BST: ";

    if(searchIterative(root3, 50, count) != nullptr){
        cout << "Found";
    }
    else{
        cout << "Not found";
    }

    cout << endl;
    cout << "Nodes compared: " << count << endl;

    return 0;
}
/*
Explain why this search takes longer than a search in a balanced tree as the number of nodes
increases.
In a skewed BST, nodes are arranged like a linked list, so we may need to check every node to
find a value. Its worst-case time complexity is O(n). In a balanced BST, each comparison
eliminates approximately half of the remaining nodes, so searching takes O(log n) time.
*/
