// Name: Syed Muhammad Ali Shah
// CMS ID:550925
// Section: BSCS-15-D
#include <iostream>
#include <queue>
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

void levelOrder(Node* root){
    if(root == nullptr){
        return;
    }

    queue<Node*> q;

    q.push(root);

    while(!q.empty()){
        Node* current = q.front();
        q.pop();

        cout << current->data << " ";

        if(current->left != nullptr){
            q.push(current->left);
        }

        if(current->right != nullptr){
            q.push(current->right);
        }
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

    cout << "Level Order: ";
    levelOrder(root);

    cout << endl;

    cout << "Empty tree: ";
    levelOrder(nullptr);

    cout << endl << "Single node: ";
    Node* single = createNode(100);
    levelOrder(single);

    cout << endl;

    return 0;
}
