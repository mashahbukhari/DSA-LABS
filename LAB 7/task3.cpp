// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: D

#include <iostream>

using namespace std;

class CircularQueue{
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
            rear=(rear+1)%5;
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
        front=(front+1)%5;
    }
    }

    void Display(){
        if(IsEmpty()){
            cout<<"Queue is Empty cannot display"<<endl;
            return;
        }
        cout<<"Items: ";

        int i=front;
        while(true){
            cout<<items[i]<<" ";

            if(i==rear){
                break;
            }

            i=(i+1)%5;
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
        if((rear+1)%5==front){
            return true;
        }
        else{
            return false;
        }
    }
};

int main() {

    CircularQueue c;

    c.Enqueue(10);
    c.Enqueue(20);
    c.Enqueue(30);
    c.Enqueue(40);
    c.Enqueue(50);

    c.Dequeue();
    c.Dequeue();

    c.Enqueue(60);
    c.Enqueue(70);
    c.Display();

    c.Enqueue(80);

    c.Dequeue();
    c.Dequeue();
    c.Dequeue();
    c.Dequeue();
    c.Dequeue();
    c.Dequeue();

    c.Enqueue(10);
    c.Display();
    
    return 0;
}