// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: BSCS-15-D

#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int value){
        data=value;
        left=NULL;
        right=NULL;
    }
};


Node * InsertBST(Node* root,int value){
    if(root==NULL){
        return new Node(value);
    }

    if(value<root->data){
        root->left=InsertBST(root->left,value);
    }
    else if(value>root->data){
        root->right=InsertBST(root->right,value);
    }
    return root;
}

void InOrderTraversal(Node* root){
    if(root==NULL){
        return;
    }
    InOrderTraversal(root->left);
    cout<<root->data<<" ";
    InOrderTraversal(root->right);
}

Node* InOrderSuccessor(Node* root){
    Node* successor=root->right;
    while(successor->left!=NULL){
        successor=successor->left;
    }
    return successor;
}

Node* deleteBST(Node* root, int value){
    if(root==NULL){
        return NULL;
    }

    if(value<root->data){
        root->left=deleteBST(root->left,value);
    }
    else if(value>root->data){
        root->right=deleteBST(root->right,value);
    }
    else if(root->left==NULL && root->right==NULL){
        delete root;
        return NULL;
    }
    else if(root->left==NULL){
        Node* child=root->right;
        delete root;
        return child;
    }
    else if(root->right==NULL){
        Node* child=root->left;
        delete root;
        return child;
    }
    else{
        Node* successor=InOrderSuccessor(root);
        root->data=successor->data;
        root->right=deleteBST(root->right,successor->data);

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

int main() {
    int value=0;
    Node* root=NULL;

    while(value!=-1){
        cout<<"Enter value in BST: "<<endl;
        cin>>value;
        if(value!=-1){
        root=InsertBST(root,value);
    }
}
    cout<<"BST: "<<endl;
    InOrderTraversal(root);
    cout<<endl;


    root=deleteBST(root,20);
    cout<<"BST after 20 deletion: "<<endl;
    InOrderTraversal(root);
    cout<<endl;

    root=deleteBST(root,60);
    cout<<"BST after 60 deletion: "<<endl;
    InOrderTraversal(root);
    cout<<endl;

    root=deleteBST(root,50);
    cout<<"BST after 50 deletion: "<<endl;
    InOrderTraversal(root);
    cout<<endl;

    root=deleteBST(root,100);
    cout<<"BST after 100 deletion: "<<endl;
    InOrderTraversal(root);
    cout<<endl;
    cout<<"As tree remain same so no Node 100 Found"<<endl;

    deleteTree(root);
    
    Node* emptyRoot=NULL;
    emptyRoot=deleteBST(emptyRoot,10);

    cout<<"Empty tree deletion: ";
    if(emptyRoot==NULL){
        cout<<"\nTree is empty"<<endl;
    }

    cout<<"Only One Node deletion: "<<endl;
    Node* singleRoot=new Node(10);
    InOrderTraversal(singleRoot);
    cout<<endl;
    singleRoot=deleteBST(singleRoot,10);

    cout<<"After deleting only node: ";
    InOrderTraversal(singleRoot);
    if(singleRoot==NULL){
        cout<<"\nRoot is nullptr"<<endl;
}
    
    return 0;
}
