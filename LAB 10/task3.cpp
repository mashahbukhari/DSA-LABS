// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: BSCS-15-D

#include<iostream>
#include<algorithm>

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

Node* InOrderSuccessor(Node* root){
    Node* successor=root->right;
    while(successor->left!=NULL){
        successor=successor->left;
    }
    return successor;
}

Node* deleteAVL(Node* root,int value){
if(root==NULL){
        return NULL;
    }

    if(value<root->data){
        root->left=deleteAVL(root->left,value);
    }
    else if(value>root->data){
        root->right=deleteAVL(root->right,value);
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
        root->right=deleteAVL(root->right,successor->data);

    }
    
    updateHeight(root);
    int balance=balanceFactor(root);

    if(balance>1 && balanceFactor(root->left)>=0){
        return RightRotate(root);
    }

    if(balance>1 && balanceFactor(root->left)<0){
        root->left=LeftRotate(root->left);
        return RightRotate(root);
    }

    if(balance<-1 && balanceFactor(root->right)<=0){
        return LeftRotate(root);
    }

    if (balance<-1 && balanceFactor(root->right)>0){
        root->right=RightRotate(root->right);
        return LeftRotate(root);
    }

    return root;
}
void printNodeDetails(Node* root){
    if(root==NULL){
        return;
    }

    cout<<"Key: "<<root->data<<" | Height: "<<height(root)<<" | Balance Factor: "<<balanceFactor(root)<<endl;

    printNodeDetails(root->left);
    printNodeDetails(root->right);
}
int main(){

    int value=0;
    Node* root=NULL;

    while(value!=-1){
        cout<<"Enter value in AVL: "<<endl;
        cin>>value;
        if(value!=-1){
        root=Insert(root,value);
        }
    }

    cout<<"AVL Tree"<<endl;
    cout<<"Pre Order Traversal: "<<endl;
    PreOrderTraversal(root);
    cout<<endl;
    
    cout<<"In Order Traversal: "<<endl;
    InOrderTraversal(root);
    cout<<endl;

    cout<<"Node Details: "<<endl;
    printNodeDetails(root);
    cout<<endl;

    // delete 50
    cout<<"AVL after deletion of 50: "<<endl;
    root=deleteAVL(root,50);
    cout<<"Pre Order Traversal: "<<endl;
    PreOrderTraversal(root);
    cout<<endl;

    cout<<"In Order Traversal: "<<endl;
    InOrderTraversal(root);
    cout<<endl;

    cout<<"Node Details: "<<endl;
    printNodeDetails(root); // print every node key , height and balance factor

    // delete 40
    cout<<"AVL after deletion of 40: "<<endl;
    root=deleteAVL(root,40);
    cout<<"Pre Order Traversal: "<<endl;
    PreOrderTraversal(root);
    cout<<endl;

    cout<<"In Order Traversal: "<<endl;
    InOrderTraversal(root);
    cout<<endl;

    cout<<"Node Details: "<<endl;
    printNodeDetails(root);

    // deleting a missing key
    cout<<"\nDeleting a missing key (100)"<<endl;
    root=deleteAVL(root,100);
    printNodeDetails(root);

    deleteTree(root);
    root=NULL;

    // Test an empty tree
    cout<<"\nTesting an empty tree"<<endl;
    Node* emptyRoot=NULL;
    emptyRoot=deleteAVL(emptyRoot,10);

    if(emptyRoot==NULL){
        cout<<"Tree is empty"<<endl;
    }

    // Test a tree with one node
    cout<<"\nTesting a one-node tree"<<endl;
    Node* singleRoot=NULL;
    singleRoot=Insert(singleRoot,10);
    singleRoot=deleteAVL(singleRoot,10);

    if(singleRoot==NULL){
        cout<<"Tree is empty after deleting its only node"<<endl;
    }

    deleteTree(singleRoot);

    // Test when the heavy child's balance factor is 0
    cout<<"\nTesting heavy child balance factor 0"<<endl;

    Node* specialRoot=NULL;
    specialRoot=Insert(specialRoot,4);
    specialRoot=Insert(specialRoot,2);
    specialRoot=Insert(specialRoot,5);
    specialRoot=Insert(specialRoot,1);
    specialRoot=Insert(specialRoot,3);

    cout<<"Before deleting 5:"<<endl;
    printNodeDetails(specialRoot);

    specialRoot=deleteAVL(specialRoot,5);

    cout<<"After deleting 5:"<<endl;
    PreOrderTraversal(specialRoot);
    cout<<endl;
    printNodeDetails(specialRoot);

    deleteTree(specialRoot);

    return 0;
}


//Explain why a single rotation is appropriate in that case.give answer of this

// A single rotation is appropriate when the heavy child's balance factor is 0
// because its left and right subtrees have equal heights. Therefore, a double rotation 
//is not needed. A single right rotation (for a left-heavy node) is sufficient to restore
// the AVL balance without violating the BST property.