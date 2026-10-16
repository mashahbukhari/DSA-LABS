/*
Name: Muhammad Ali Shah
Section: D
CMS ID: 550925
*/

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

class Stack
{
private:
    Node* top;

public:
    Stack()
    {
        top = nullptr;
    }

    void push(int value)
    {
        Node* newNode = new Node(value);
        newNode->next = top;
        top = newNode;
    }

    void pop()
    {
        if (top == nullptr)
        {
            cout << "Stack is empty cannot pop." << endl;
            return;
        }

        Node* temp = top;
        cout << "Removed value: " << top->data << endl;
        top = top->next;
        delete temp;
    }

    void peek()
    {
        if (top == nullptr)
        {
            cout << "Stack is empty cannot peek." << endl;
            return;
        }

        cout << "Top value: " << top->data << endl;
    }

    void display()
    {
        if (top == nullptr)
        {
            cout << "Stack is empty." << endl;
            return;
        }

        Node* temp = top;

        cout << "Stack elements: ";

        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    void clearStack()
    {
        while (top != nullptr)
        {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main()
{
    Stack s;

    s.push(5);
    s.push(15);
    s.push(25);

    s.display();

    s.pop();

    s.peek();

    s.pop();
    s.pop();
    s.pop();

    return 0;
}