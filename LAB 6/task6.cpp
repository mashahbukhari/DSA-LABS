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
        cout << "Queue is full. Cannot add customer." << endl;
        return;
    }

    if (front == -1)
    {
        front = 0;
    }

    rear++;
    items[rear] = value;

    cout << "Customer " << value << " added successfully." << endl;
}

void display()
{
    if (front == -1)
    {
        cout << "Queue is empty." << endl;
        return;
    }

    cout << "Customer queue: ";

    for (int i = front; i <= rear; i++)
    {
        cout << items[i] << " ";
    }

    cout << endl;
}
void dequeue()
{
    if (front == -1)
    {
        cout << "Queue is empty. No customer to serve." << endl;
        return;
    }

    cout << "Serving customer: " << items[front] << endl;

    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front++;
    }
}

void peekFront()
{
    if (front == -1)
    {
        cout << "Queue is empty. No next customer." << endl;
        return;
    }

    cout << "Next customer: " << items[front] << endl;
}

int main()
{
    int choice;
    int token;

    do
    {
        cout << "--- Customer Service Queue ---" << endl;
        cout << "1. Add customer" << endl;
        cout << "2. Serve next" << endl;
        cout << "3. View next" << endl;
        cout << "4. Display queue" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter customer token number: ";
                cin >> token;
                enqueue(token);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peekFront();
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Exiting program." << endl;
                break;

            default:
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}

/*
**Limitation of a Linear Queue**

In our linear queue, we have an array of size 5, so it can store five customers.
When we insert five customers, rear reaches index 4, which is the last position of the array.
If we serve two customers, the first two positions become empty, but rear remains at index 4.
Our program checks if (rear == 4), so it does not allow another customer to be inserted, even though two positions are empty.
This is a limitation of a linear queue because it cannot reuse the empty positions at the beginning.
When all customers are served, both front and rear reset to -1, and we can insert customers again.
A circular queue solves this problem by reusing empty positions.

*/