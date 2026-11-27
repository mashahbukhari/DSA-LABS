// Name: Syed Muhammad Ali Shah
// CMS ID: 550925  
// Section: BSCS-15-D

#include <iostream>
using namespace std;

void maxHeapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

void buildMaxHeap(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        maxHeapify(arr, n, i);
    }
}

void printArray(int arr[], int n) {
    if(n==0){
        cout<<"Array is empty";
    }
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;
}

bool verifyMaxHeap(int arr[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[i] < arr[left])
            return false;

        if (right < n && arr[i] < arr[right])
            return false;
    }

    return true;
}

int main() {
    int arr[] = {35, 12, 43, 8, 51, 27, 19};
    int n = 7;

    cout << "Original Array: "<<endl;
    printArray(arr, n);

    buildMaxHeap(arr, n);

    cout << "Max Heap Array: "<<endl;
    printArray(arr, n);

    cout << "Heap Property: "<<endl;

    if (verifyMaxHeap(arr, n))
        cout << "Verified"<<endl;
    else
        cout << "Not Verified"<<endl;

    int empty[1] = {};
    int single[] = {25};
    int repeated[] = {4, 4, 4, 4, 4};

    buildMaxHeap(empty, 0);
    buildMaxHeap(single, 1);
    buildMaxHeap(repeated, 5);

    cout << "Empty Array: ";
    printArray(empty, 0);

    cout << "Single Element: ";
    printArray(single, 1);

    cout << "Repeated Values: ";
    printArray(repeated, 5);

    return 0;
}