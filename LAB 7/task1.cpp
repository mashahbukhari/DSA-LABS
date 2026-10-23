// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: D

#include <iostream>
using namespace std;

class ArrayQueue{
    int items[5];
    int front=-1;
    int rear=-1;

    public:

    void Enqueue(int value){
        if(IsFull()){
            cout<<"Queue is Full cannot enqueue"<<endl;
            return ;
        }

        if(front==-1){
            front=0;
            rear=0;
        }
        else{
            rear++;
        }
        items[rear]=value;
        cout<<"Enqueued value: "<<items[rear]<<endl;
    }

    void Dequeue(){
        if(IsEmpty()){
            cout<<"Queue is Empty cannot dequeue"<<endl;
            return;
        }
        cout<<"Dequeued value: "<<items[front]<<endl;

        if(front==rear){
            front=-1;
            rear=-1;
        }
        else{
        front++;
    }
    }

    void Display(){
        if(IsEmpty()){
            cout<<"Queue is Empty cannot display"<<endl;
            return;
        }
        cout<<"Items: ";

        for(int i=front;i<=rear;i++){
            cout<<items[i]<<" ";
        }

        cout<<endl;

    }

    void Peek(){
        if(IsEmpty()){
            cout<<"Queue is empty cannot peek"<<endl;
            return;
        }
        cout<<"Peek value: "<<items[front]<<endl;
        
    }

    bool IsEmpty(){
        if(front==-1){
            return true;
        }
        else{
            return false;
        }
    }
    
    bool IsFull(){
        if(rear==4){
            return true;
        }
        else{
            return false;
        }
    }

};

int main() {

    ArrayQueue a;
    
    a.Enqueue(10);
    a.Enqueue(20);
    a.Enqueue(30);
    a.Enqueue(40);
    a.Enqueue(50);

    a.Dequeue();
    a.Dequeue();

    a.Enqueue(60);

    a.Display();

    a.Dequeue();
    a.Dequeue();
    a.Dequeue();
    a.Dequeue();

    a.Enqueue(70);

    a.Display();
    
    return 0;
}

