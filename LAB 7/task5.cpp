// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: D

#include <iostream>

using namespace std;

class ArrayDeque{

    int items[5];
    int front=-1;
    int rear=-1;
    int size=0;
    

    public:
    void InsertFront(int value){
        if(IsFull()){
            cout<<"Deque is Full cannot insert at front"<<endl;
            return;
        }

        if(front==-1){
            front=0;
            rear=0;
        }
        else{
            front=(front-1+5)%5;
        }
        items[front]=value;
        size++;

        cout<<"Inserted at front: "<<items[front]<<endl;

    }

    void InsertRear(int value){
        if(IsFull()){
            cout<<"Deque is Full cannot insert at rear"<<endl;
            return;
        }

        if(front==-1){
            front=0;
            rear=0;
        }
        else{
            rear=(rear+1)%5;
        }
        items[rear]=value;
        size++;
        cout<<"Inserted at Rear: "<<items[rear]<<endl;
    }

    void DeleteFront(){
        if(IsEmpty()){
            cout<<"Deque is empty cannot delete from front"<<endl;
            return;
        }

        cout<<"Deleted from front: "<<items[front]<<endl;

        if(front==rear){
            front=-1;
            rear=-1;
        }
        else{
            front=(front+1)%5;
        }
        size--;
    }

    void DeleteRear(){
        if(IsEmpty()){
            cout<<"Deque is empty cannot delete from rear"<<endl;
            return;
        }

        cout<<"Deleted from rear: "<<items[rear]<<endl;

        if(front==rear){
            front=-1;
            rear=-1;
        }
        else{
            rear=(rear-1+5)%5;
        }   
        size--;

    }

    void Display(){
        if(IsEmpty()){
            cout<<"Deque is empty cannot display"<<endl;
            return;
        }

        int i=front;
        cout<<"Items: ";
        while(true){
            
            cout<<items[i]<<" ";

            if(i==rear){
                break;
            }

            i=(i+1)%5;
        }
        cout<<endl;

    }

    bool IsEmpty(){
        if(size==0){
            return true;
        }
        else{
            return false;
        }
    }

    bool IsFull(){
        if(size==5){
            return true;
        }
        else{
            return false;
        }
    }
};

int main() {

    ArrayDeque a;

    cout<<"Test for insertion and deletion: "<<endl;

    a.InsertRear(20);
    a.InsertFront(10);
    a.InsertRear(30);
    a.Display();

    a.DeleteRear();
    a.DeleteFront();
    a.Display();

    a.InsertFront(5);
    a.InsertRear(30);
    a.InsertRear(40);
    a.InsertFront(1);
    a.Display();

    cout<<"Test for further rejection from either end:"<<endl;
    a.InsertRear(99);
    a.InsertFront(100);

     cout << "Test for deleting the only value from front: " << endl;

    ArrayDeque a1;
    a1.InsertRear(100);
    a1.DeleteFront();
    a1.DeleteFront();

    cout << "Test for deleting the only value from rear: " << endl;

    ArrayDeque a2;
    a2.InsertFront(200);
    a2.DeleteRear();
    a2.DeleteRear();
    
    return 0;
}