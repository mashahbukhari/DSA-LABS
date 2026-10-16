/*
Name: Muhammad Ali Shah
Section: D
CMS ID: 550925
*/

#include <iostream>
using namespace std;

int items[5];
int front = -1;
int rear = -1;

void enqueue(int value)
{
    if (rear == 4)
    {
        cout << "Queue is full cannot insert "<< endl;
        return;
    }

    if (front == -1)
    {
        front = 0;
    }

    rear++;
    items[rear] = value;
}

void display()
{
    if (front == -1)
    {
        cout << "Queue is empty." << endl;
        return;
    }

    cout << "Queue elements: ";

    for (int i = front; i <= rear; i++)
    {
        cout << items[i] << " ";
    }

    cout << endl;
}

int main()
{
    display();

    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    enqueue(40);
    enqueue(50);
    enqueue(60);

    return 0;
}