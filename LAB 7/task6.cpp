// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: D

#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next;
    Node* prev;

    Node(int value){
        data=value;
        next=nullptr;
        prev=nullptr;
    }
};

class LinkedDeque{

    Node* front=nullptr;
    Node* rear=nullptr;

    public:

    bool IsEmpty(){
        if(front==nullptr){
            return true;
        }
        else{
            return false;
        }
    }

    void InsertFront(int value){

        Node* n= new Node(value);


        if(IsEmpty()){
            front=n;
            rear=n;
        }
        else{
            n->next=front;
            front->prev=n;
            front=n;
        }

        cout<<"Inserted at Front: "<<value<<endl;
    }

    void InsertRear(int value){
        Node* n= new Node(value);


        if(IsEmpty()){
            front=n;
            rear=n;
        }
        else{
            rear->next=n;
            n->prev=rear;
            rear=n;
        }

        cout<<"Inserted at Rear: "<<value<<endl;
        
    }

    void DeleteRear(){

        if(IsEmpty()){
            cout<<"Deque is empty cannot delete from rear"<<endl;
            return;
        }
        Node* temp=rear;

        cout<<"Deleted from Rear: "<<temp->data<<endl;

        if(front==rear){
            front=nullptr;
            rear=nullptr;
        }
        else{
            rear=rear->prev;
            rear->next=nullptr;
        }

        delete temp;

    }

    void DeleteFront(){
        if(IsEmpty()){
            cout<<"Deque is empty cannot delete from front"<<endl;
            return;
        }
        Node* temp=front;

        cout<<"Deleted from Front: "<<temp->data<<endl;

        if(front==rear){
            front=nullptr;
            rear=nullptr;
        }
        else{
            front=front->next;
            front->prev=nullptr;
        }

        delete temp;
    }

    void ClearDeque(){

        while(front!=nullptr){
            Node* temp=front;
            front=front->next;
            delete temp;
        }

        rear=nullptr;

        cout<<"Deque cleared"<<endl;
    }

    void Display(){
        if(IsEmpty()){
            cout<<"Deque is empty cannot display"<<endl;
            return;
        }

        Node* temp=front;
        cout<<"Items: ";
        while(temp!=nullptr){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};

int main() {
    LinkedDeque d;
    int choice;
    int value;

    do {
        cout << "Linked Deque Menu: " << endl;
        cout << "1. Insert at Front" << endl;
        cout << "2. Insert at Rear" << endl;
        cout << "3. Delete from Front" << endl;
        cout << "4. Delete from Rear" << endl;
        cout << "5. Display" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                d.InsertFront(value);
                break;

            case 2:
                cout << "Enter value: ";
                cin >> value;
                d.InsertRear(value);
                break;

            case 3:
                d.DeleteFront();
                break;

            case 4:
                d.DeleteRear();
                break;

            case 5:
                d.Display();
                break;

            case 6:
                d.ClearDeque();
                cout << "Exiting program" << endl;
                break;

            default:
                cout << "Invalid choice. Try again." << endl;
        }

    } while (choice != 6);

    return 0;
}

/*
Explain the difference between a regular queue and a deque.
A regular queue follows the FIFO (First In, First Out) principle,where insertion takes place at the rear and deletion takes place at the front.
A deque (double-ended queue) allows insertion and deletion at both the front and the rear.

*/