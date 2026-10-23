// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: D

#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int value){
        data=value;
        next=nullptr;
    }
};

class LinkedQueue{
    Node* front=nullptr;
    Node* rear=nullptr;

    public:

    void Enqueue(int value){

        Node* n= new Node(value);
        n->next=nullptr;

        if(IsEmpty()){
            front=n;
            rear=n;
        }
        else{
            rear->next=n;
            rear=n;
        }

        cout<<"Enqueued value: "<<rear->data<<endl;
    }

    void Dequeue(){
        if(IsEmpty()){
            cout<<"Queue is empty cannot dequeue"<<endl;
            return;
        }

        Node* temp=front;

        front=front->next;

        if(front==nullptr){
            rear=nullptr;
        }

        cout<<"Dequeued value: "<<temp->data<<endl;
        delete temp;

    }

    void Peek(){
        if(IsEmpty()){
            cout<<"Queue is empty cannot peek"<<endl;
            return;
        }

        cout<<"Peek value: "<<front->data<<endl;
    }

    void Display(){
        if(IsEmpty()){
            cout<<"Queue is empty cannot display"<<endl;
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

    void ClearQueue(){

        while(front!=nullptr){
        Node* temp=front;
        front=front->next;
        delete temp;
        }

        rear=nullptr;

        cout<<"Queue is cleared"<<endl;
    }

    bool IsEmpty(){
        if(front==nullptr){
            return true;
        }
        else{
            return false;
        }
    }



};

int main() {

    LinkedQueue l;

    l.Enqueue(10);
    l.Enqueue(20);
    l.Enqueue(30);

    l.Dequeue();

    l.Display();

    l.Peek();

    cout<<"Test for Empty Queue:"<<endl;
    l.Dequeue();
    l.Dequeue();
    l.Dequeue();

    cout<<"Test for only one node:"<<endl;
    l.Enqueue(10);
    l.Dequeue();
    l.Display();

    cout<<"Test of Insertion after the queue becomes empty:"<<endl;
    l.Enqueue(20);
    l.Display();

    l.ClearQueue();
    
    return 0;
}