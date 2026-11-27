// Name: Syed Muhammad Ali Shah
// CMS ID: 550925  
// Section: BSCS-15-D

#include <iostream>
using namespace std;

struct Job {
    int id;
    int priority;
};

void swapJobs(Job &a, Job &b) {
    Job temp = a;
    a = b;
    b = temp;
}

bool insertJob(Job heap[], int &size, int capacity, Job item) {
    if (size == capacity)
        return false;

    int i = size;

    heap[size] = item;
    size++;

    while (i > 0) {
        int parent = (i - 1) / 2;

        if (heap[i].priority <= heap[parent].priority)
            break;

        swapJobs(heap[i], heap[parent]);

        i = parent;
    }

    return true;
}

bool peekJob(const Job heap[], int size, Job &item) {
    if (size == 0)
        return false;

    item = heap[0];

    return true;
}

void jobHeapify(Job heap[], int size, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size &&
        heap[left].priority > heap[largest].priority)
        largest = left;

    if (right < size &&
        heap[right].priority > heap[largest].priority)
        largest = right;

    if (largest != i) {
        swapJobs(heap[i], heap[largest]);

        jobHeapify(heap, size, largest);
    }
}

bool removeJob(Job heap[], int &size, Job &item) {
    if (size == 0)
        return false;

    item = heap[0];

    heap[0] = heap[size - 1];

    size--;

    if (size > 0)
        jobHeapify(heap, size, 0);

    return true;
}

void displayHeap(const Job heap[], int size) {
    if (size == 0) {
        cout << "Queue is empty." << endl;
        return;
    }

    cout << "\nJobs in Heap Array Order: "<<endl;

    for (int i = 0; i < size; i++) {
        cout << "ID: " << heap[i].id
             << " Priority: " << heap[i].priority << endl;
    }
}

int main() {
    const int CAPACITY = 20;

    Job heap[CAPACITY];

    int size = 0;
    int choice;

    do {
        cout << "--- Priority Queue ---"<<endl;
        cout << "1. Insert Job"<<endl;
        cout << "2. Peek Job "<<endl;;
        cout << "3. Remove Job "<<endl;
        cout << "4. Display Queue"<<endl;
        cout << "5. Exit "<<endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            Job item;

            cout << "Enter Job ID: ";
            cin >> item.id;

            cout << "Enter Priority: ";
            cin >> item.priority;

            if (insertJob(heap, size, CAPACITY, item))
                cout << "Job inserted successfully."<<endl;
            else
                cout << "Queue is full."<<endl;
        }

        else if (choice == 2) {
            Job item;

            if (peekJob(heap, size, item)) {
                cout << "Highest Priority Job: " << endl;
                cout << "ID: " << item.id << endl;
                cout << "Priority: " << item.priority << endl;
            }
            else {
                cout << "Queue is empty."<<endl;
            }
        }

        else if (choice == 3) {
            Job item;

            if (removeJob(heap, size, item)) {
                cout << "Removed Job: " << endl;
                cout << "ID: " << item.id << endl;
                cout << "Priority: " << item.priority << endl;
            }
            else {
                cout << "Queue is empty."<<endl;
            }
        }

        else if (choice == 4) {
            displayHeap(heap, size);
        }

        else if (choice == 5) {
            cout << "Exiting Program..."<<endl;
        }

        else {
            cout << "Invalid Choice."<<endl;
        }

    } while (choice != 5);

    return 0;
}

// Questions
/*
Q1. Explain the worst-case time of insertion and removal, and the time of peek.

Answer:
- Insertion – O(log n): In the worst case, a new job moves from the bottom to the root,
comparing with its parent at each level.
- Removal – O(log n): After removing the root, we move the last job to the root and heapify it downward to restore the heap.
- Peek – O(1): It directly accesses the root, where the highest-priority job is stored.

Q2. How does this queue differ from a normal FIFO queue?

Answer: A normal FIFO queue serves jobs in the order they arrive (First In, First Out).
But a priority queue serves the job with the highest priority first, regardless of when it was inserted.
*/
 