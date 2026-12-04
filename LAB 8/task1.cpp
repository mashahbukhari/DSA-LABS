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

void postorder(Node* root){
    if(root == nullptr){
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main(){
    Node* root = createNode(40);

    root->left = createNode(20);
    root->right = createNode(60);

    root->left->left = createNode(10);
    root->left->right = createNode(30);

    root->right->left = createNode(50);
    root->right->right = createNode(70);

    cout << "Inorder: ";
    inorder(root);

    cout << endl << "Preorder: ";
    preorder(root);

    cout << endl << "Postorder: ";
    postorder(root);

    cout << endl;

    cout << "Empty tree: ";
    inorder(nullptr);

    cout << endl << "Single node: ";
    Node* single = createNode(100);
    inorder(single);

    cout << endl;

    return 0;
}
