/*
Name: Muhammad Ali Shah
Section: D
CMS ID: 550925
*/

#include <iostream>
using namespace std;

int items[5];
int top = -1;

void push(int value)
{
    if (top == 4)
    {
        cout << "Stack is full cannot insert" << endl;
    }
    else
    {
        top++;
        items[top] = value;
    }
}

void pop()
{
    if (top == -1)
    {
        cout << "Stack is empty cannot pop" << endl;
    }
    else
    {
        cout << "Removed value: " << items[top] << endl;
        top--;
    }
}

void peek()
{
    if (top == -1)
    {
        cout << "Stack is empty cannot peek"<< endl;
    }
    else
    {
        cout << "Top value: " << items[top] << endl;
    }
}

void display()
{
    if (top == -1)
    {
        cout << "Stack is empty." << endl;
    }
    else
    {
        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--)
        {
            cout << items[i] << " ";
        }
        cout << endl;
    }
}

int main()
{
    push(10);
    push(20);
    push(30);

    display();

    pop();

    peek();

    push(30);
    push(40);
    push(50);
    push(60);


    display();

    pop();
    pop();
    pop();
    pop();
    pop();

    pop();

    return 0;
}