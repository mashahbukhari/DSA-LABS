// Name: Syed Muhammad Ali Shah
// CMS ID: 550925  
// Section: BSCS-15-D

#include <iostream>
using namespace std;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void selectionSort(int arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    cout << "Selection Sort:" << endl;

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            comparisons++;

            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;

            swaps++;
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

int main() {
    int n = 5;

    int arr1[] = {5, 1, 4, 2, 8};
    int arr2[] = {1, 2, 4, 5, 8};
    int arr3[] = {8, 5, 4, 2, 1};
    int arr4[] = {4, 2, 4, 1, 2};

    cout << "Mixed Array:" << endl;
    cout << "Original Array: ";
    printArray(arr1, n);
    selectionSort(arr1, n);
    cout << "Sorted Array: ";
    printArray(arr1, n);

    cout << "\nAlready Sorted Array:" << endl;
    cout << "Original Array: ";
    printArray(arr2, n);
    selectionSort(arr2, n);
    cout << "Sorted Array: ";
    printArray(arr2, n);

    cout << "\nReverse Sorted Array:" << endl;
    cout << "Original Array: ";
    printArray(arr3, n);
    selectionSort(arr3, n);
    cout << "Sorted Array: ";
    printArray(arr3, n);

    cout << "\nRepeated Values:" << endl;
    cout << "Original Array: ";
    printArray(arr4, n);
    selectionSort(arr4, n);
    cout << "Sorted Array: ";
    printArray(arr4, n);

    cout << "\nEmpty Array:" << endl;
    cout << "Original Array: ";
    printArray(arr1, 0);
    selectionSort(arr1, 0);
    cout << "Sorted Array: ";
    printArray(arr1, 0);

    cout << "\nSingle Element:" << endl;
    int single[] = {7};
    cout << "Original Array: ";
    printArray(single, 1);
    selectionSort(single, 1);
    cout << "Sorted Array: ";
    printArray(single, 1);

    return 0;
}

// Question:
/*
Explain why selection sort still scans sorted input and performs at most n - 1 swaps for n ≥ 1.

Answer: Selection Sort still scans sorted input because it always searches the unsorted portion
for the minimum element. It performs at most n - 1 swaps because there are only n - 1 passes,
with at most one swap per pass.
*/