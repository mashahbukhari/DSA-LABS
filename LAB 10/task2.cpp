// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: BSCS-15-D

#include <iostream>
#include <algorithm>

using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
    int height;

    Node(int value){
        data=value;
        left=NULL;
        right=NULL;
        height=1;
    }
    
};

int height(Node* root){
    if(root==NULL){
        return 0;
    }

    return root->height;
}

void updateHeight(Node* root){
    root->height=1+max(height(root->left),height(root->right));
}

int balanceFactor(Node* root){
    if(root==NULL){
        return 0;
    }
    return height(root->left)-height(root->right);
}

Node* RightRotate(Node* root){
    Node* new_root=root->left;
    Node* temp=new_root->right;
    root->left=temp;
    new_root->right=root;

    updateHeight(root);
    updateHeight(new_root);
    return new_root;
}

Node* LeftRotate(Node* root){
    Node* new_root=root->right;
    Node* temp=new_root->left;
    root->right=temp;
    new_root->left=root;

    updateHeight(root);
    updateHeight(new_root);
    return new_root;
}

Node* Insert(Node* root,int value){
    if(root==NULL){
        return new Node(value);
    }

    if(value<root->data){
        root->left=Insert(root->left,value);
    }
    else if(value>root->data){
        root->right=Insert(root->right,value);
    }
    else{
        return root;
    }

    updateHeight(root);

    int balance=balanceFactor(root);

    if(balance>1 && value<root->left->data){
        return RightRotate(root);
    }
    if(balance<-1 && value>root->right->data){
        return LeftRotate(root);
    }
    if(balance>1 && value>root->left->data){
        root->left=LeftRotate(root->left);
        return RightRotate(root);
    }
    if(balance<-1 && value<root->right->data){
        root->right=RightRotate(root->right);
        return LeftRotate(root);
    }
    
    return root;


}

void deleteTree(Node* root){
    if(root==NULL){
        return;
    }
     deleteTree(root->left);
     deleteTree(root->right);
     delete root;

}

void InOrderTraversal(Node* root){
    if(root==NULL){
        return;
    }
    InOrderTraversal(root->left);
    cout<<root->data<<" ";
    InOrderTraversal(root->right);
}

void PreOrderTraversal(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    PreOrderTraversal(root->left);
    PreOrderTraversal(root->right);
}


int main() {

    Node* root=NULL;

    root=Insert(root,30);
    root=Insert(root,20);
    root=Insert(root,10);

    cout<<"Pre Order Traversal: "<<endl;
    PreOrderTraversal(root);
    cout<<"\nIn Order Traversal: "<<endl;
    InOrderTraversal(root);
    cout<<endl;
    deleteTree(root);

    root=NULL;
    root=Insert(root,10);
    root=Insert(root,20);
    root=Insert(root,30);

    cout<<"Pre Order Traversal: "<<endl;
    PreOrderTraversal(root);
    cout<<"\nIn Order Traversal: "<<endl;
    InOrderTraversal(root);
    cout<<endl;
    deleteTree(root);

    root=NULL;
    root=Insert(root,30);
    root=Insert(root,10);
    root=Insert(root,20);
    
    cout<<"Pre Order Traversal: "<<endl;
    PreOrderTraversal(root);
    cout<<"\nIn Order Traversal: "<<endl;
    InOrderTraversal(root);
    cout<<endl;
    deleteTree(root);

    root=NULL;
    root=Insert(root,10);
    root=Insert(root,30);
    root=Insert(root,20);
    
    cout<<"Pre Order Traversal: "<<endl;
    PreOrderTraversal(root);
    cout<<"\nIn Order Traversal: "<<endl;
    InOrderTraversal(root);
    cout<<endl;
    deleteTree(root);
    
    return 0;
}