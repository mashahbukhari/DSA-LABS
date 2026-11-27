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
    for (int i = n / 2 - 1; i >= 0; i--)
        maxHeapify(arr, n, i);
}

void printState(int arr[], int n, int heapSize) {
    for (int i = 0; i < n; i++) {
        if (i == heapSize)
            cout << "| ";

        cout << arr[i] << " ";
    }

    if (heapSize == n)
        cout << "|";

    cout << endl;
}

void heapSort(int arr[], int n) {
    if (n <= 1)
        return;

    buildMaxHeap(arr, n);

    cout << "Initial Max Heap: ";
    printState(arr, n, n);

    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);

        cout << "\nAfter Root Exchange: ";
        printState(arr, n, i);

        maxHeapify(arr, i, 0);

        cout << "After Heap Repair: ";
        printState(arr, n, i);
    }
}

int main() {
    int arr1[] = {35, 12, 43, 8, 51, 27, 19};
    int arr2[] = {1, 2, 3, 4, 5};
    int arr3[] = {5, 4, 3, 2, 1};
    int arr4[] = {4, 2, 4, 1, 2, 4};
    int arr5[1] = {};
    int arr6[] = {9};

    cout << "Required Array:" << endl;
    cout << "Original Array: ";
    for (int i = 0; i < 7; i++)
        cout << arr1[i] << " ";
    cout << endl;

    heapSort(arr1, 7);

    cout << "Sorted Array: ";
    for (int i = 0; i < 7; i++)
        cout << arr1[i] << " ";
    cout << endl;

    cout << "\nAlready Sorted Array:" << endl;
    cout << "Original Array: ";
    for (int i = 0; i < 5; i++)
        cout << arr2[i] << " ";
    cout << endl;

    heapSort(arr2, 5);

    cout << "Sorted Array: ";
    for (int i = 0; i < 5; i++)
        cout << arr2[i] << " ";
    cout << endl;


    cout << "\nReverse Sorted Array:" << endl;
    cout << "Original Array: ";
    for (int i = 0; i < 5; i++)
        cout << arr3[i] << " ";
    cout << endl;

    heapSort(arr3, 5);

    cout << "Sorted Array: ";
    for (int i = 0; i < 5; i++)
        cout << arr3[i] << " ";
    cout << endl;


    cout << "\nRepeated Values:" << endl;
    cout << "Original Array: ";
    for (int i = 0; i < 6; i++)
        cout << arr4[i] << " ";
    cout << endl;

    heapSort(arr4, 6);

    cout << "Sorted Array: ";
    for (int i = 0; i < 6; i++)
        cout << arr4[i] << " ";
    cout << endl;


    cout << "\nEmpty Array:" << endl;
    heapSort(arr5, 0);
    cout << "Sorted Array: (empty)" << endl;


    cout << "\nSingle Element:" << endl;
    cout << "Original Array: " << arr6[0] << endl;

    heapSort(arr6, 1);

    cout << "Sorted Array: " << arr6[0] << endl;

    return 0;
}

// Questions:
/*
Q1. Why does a max-heap produce ascending output?

Answer: In a max-heap, the largest element is always at the root.
We swap it with the last element, so the largest value goes to the end. 
Repeating this process gives us ascending order.

Q2. Why don't we call buildMaxHeap() after every exchange?

Answer: Because only the root may violate the max-heap property after an exchange.
We use  to fix it instead of rebuilding the entire heap.maxHeapify()

Q3. Why is bottom-up heap construction O(n) while heap sort is O(n log n) in the worst case?

Answer: Building a heap takes O(n) because most nodes need very little work.
Heap sort takes O(n log n) because we repeatedly move the largest element to the end
and repair the heap, which takes O(log n) each time

*/
