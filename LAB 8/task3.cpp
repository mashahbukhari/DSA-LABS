// Name: Syed Muhammad Ali Shah
// CMS ID:550925
// Section: BSCS-15-D
#include <iostream>
#include <stack>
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

void preorderIterative(Node* root){
    if(root == nullptr){
        return;
    }

    stack<Node*> s;
    s.push(root);

    while(!s.empty()){
        Node* current = s.top();
        s.pop();

        cout << current->data << " ";

        if(current->right != nullptr){
            s.push(current->right);
        }

        if(current->left != nullptr){
            s.push(current->left);
        }
    }
}

void inorderIterative(Node* root){
    stack<Node*> s;
    Node* current = root;

    while(current != nullptr || !s.empty()){

        while(current != nullptr){
            s.push(current);
            current = current->left;
        }

        current = s.top();
        s.pop();

        cout << current->data << " ";

        current = current->right;
    }
}

int main(){
    Node* root = createNode(40);

    root->left = createNode(20);
    root->right = createNode(60);

    root->left->left = createNode(10);
    root->left->right = createNode(30);

    root->right->left = createNode(50);
    root->right->right = createNode(70);

    cout << "Preorder Iterative: ";
    preorderIterative(root);

    cout << endl << "Inorder Iterative: ";
    inorderIterative(root);

    cout << endl << "Empty tree: ";
    preorderIterative(nullptr);

    cout << endl;

    return 0;
}
/*
Explain your stack choice during the demonstration
I used a stack because it follows LIFO (Last In, First Out). In preorder,
I push the right child first and the left child second so that the left child is processed first. In inorder, I use the stack to remember nodes while moving to the left.
*/