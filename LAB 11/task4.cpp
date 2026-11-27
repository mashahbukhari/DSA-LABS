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

void bubbleSort(int arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    cout << "Normal Bubble Sort: "<<endl;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;

            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swaps++;
            }
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

void bubbleSortOptimized(int arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    cout << "Optimized Bubble Sort: "<<endl;

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;

            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swaps++;
                swapped = true;
            }
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);

        if (swapped == false) {
            break;
        }
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

int main() {
    int n = 5;

    int arr1[] = {5, 1, 4, 2, 8};
    int a1[] = {5, 1, 4, 2, 8};

    cout << "\nMixed Array: " << endl;
    cout << "Original Array: ";
    printArray(arr1, n);
    bubbleSort(arr1, n);
    cout << "Sorted Array: ";
    printArray(arr1, n);

    cout << "\n";
    cout << "Original Array: ";
    printArray(a1, n);
    bubbleSortOptimized(a1, n);
    cout << "Sorted Array: ";
    printArray(a1, n);


    int arr2[] = {1, 2, 4, 5, 8};
    int a2[] = {1, 2, 4, 5, 8};

    cout << "\nAlready Sorted Array: " << endl;
    cout << "Original Array: ";
    printArray(arr2, n);
    bubbleSort(arr2, n);
    cout << "Sorted Array: ";
    printArray(arr2, n);

    cout << "\n";
    cout << "Original Array: ";
    printArray(a2, n);
    bubbleSortOptimized(a2, n);
    cout << "Sorted Array: ";
    printArray(a2, n);


    int arr3[] = {8, 5, 4, 2, 1};
    int a3[] = {8, 5, 4, 2, 1};

    cout << "\nReverse Sorted Array: " << endl;
    cout << "Original Array: ";
    printArray(arr3, n);
    bubbleSort(arr3, n);
    cout << "Sorted Array: ";
    printArray(arr3, n);

    cout << "\n";
    cout << "Original Array: ";
    printArray(a3, n);
    bubbleSortOptimized(a3, n);
    cout << "Sorted Array: ";
    printArray(a3, n);


    int arr4[] = {4, 2, 4, 1, 2};
    int a4[] = {4, 2, 4, 1, 2};

    cout << "\nRepeated Values: " << endl;
    cout << "Original Array: ";
    printArray(arr4, n);
    bubbleSort(arr4, n);
    cout << "Sorted Array: ";
    printArray(arr4, n);

    cout << "\n";
    cout << "Original Array: ";
    printArray(a4, n);
    bubbleSortOptimized(a4, n);
    cout << "Sorted Array: ";
    printArray(a4, n);


    cout << "\nEmpty Array: " << endl;
    cout << "Original Array: ";
    printArray(arr1, 0);
    bubbleSort(arr1, 0);
    cout << "Sorted Array: ";
    printArray(arr1, 0);

    bubbleSortOptimized(arr1, 0);


    cout << "\nSingle Element: " << endl;
    int single[] = {7};

    cout << "Original Array: ";
    printArray(single, 1);
    bubbleSort(single, 1);
    cout << "Sorted Array: ";
    printArray(single, 1);

    int single2[] = {7};
    cout << "Original Array: ";
    printArray(single2, 1);
    bubbleSortOptimized(single2, 1);
    cout << "Sorted Array: ";
    printArray(single2, 1);

    return 0;
}
// Question:
/*
Why does optimized Bubble Sort need only one pass on sorted input?

Answer: Because no elements need to be swapped in an already sorted array.
The swapped flag remains false, so the algorithm stops after the first pass.
*/