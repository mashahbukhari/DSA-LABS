// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: BSCS-15-D
#include <iostream>

using namespace std;

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void insertionSort(int arr[],int n){
    int countComparisons=0;
    int shifts=0;
    for(int i=1;i<n;i++){
        int key=arr[i];
        int j=i-1;

        while(j>=0 ){
        countComparisons++;

        if(key<arr[j]){
        arr[j+1]=arr[j];
        j--;
        shifts++;
        }
        else{
            break;
        }
    }
        arr[j+1]=key;
        cout<<"After Insertion of key  "<<key<<" : ";
        printArray(arr,n);
        }
        cout<<"Shifts: "<<shifts<<endl;
        cout<<"Comparisons: "<<countComparisons<<endl;
}

int main() {

    int arr[]={6,2,4,5,1};
    int n=5;
    cout<<"Original Array: ";
    printArray(arr,n);
    cout<<"Insertion sort: "<<endl;
    insertionSort(arr, n);

    int a[]={1,2,4,5,6};
    cout<<"Original Sorted Array: ";
    printArray(a,n);
    cout<<"Insertion sort: "<<endl;
    insertionSort(a, n);

    int a1[]={5,4,3,2,1};
    cout<<"Original Reversed Array: ";
    printArray(a1,n);
    cout<<"Insertion sort: "<<endl;
    insertionSort(a1, n);

    int a2[]={1,2,4,3,5};
    cout<<"Original Nearly Sorted Array: ";
    printArray(a2,n);
    cout<<"Insertion sort: "<<endl;
    insertionSort(a2, n);

    int a3[]={4,-1,4,2,-1};
    cout<<"Original Array with Repeated and Negative Values: ";
    printArray(a3,n);
    cout<<"Insertion sort: "<<endl;
    insertionSort(a3,n);

    int a4[]={7};
    int n1=1;
    cout<<"Original Single Element Array: ";
    printArray(a4,n1);
    cout<<"Insertion sort: "<<endl;
    insertionSort(a4,n1);

    int a5[1];
    int n2=0;
    cout<<"Original Empty Array: ";
    printArray(a5,n2);
    cout<<"Insertion sort: "<<endl;
    insertionSort(a5,n2);

    return 0;
}

/*
Q1: Why does sorted input need no shifts?

Answer: Because the elements are already in the correct order.
The key is never smaller than the previous element, so no shifting is required.

Q2: Why does insertion sort work well for nearly sorted input?

Answer: Because most elements are already in their correct positions,
so only a few shifts are needed. This makes insertion sort faster for nearly sorted arrays.

Q3: Why does using arr[j] > key rather than arr[j] >= key preserve the order of equal keys?

Answer: Because equal elements are not shifted past each other.
This keeps their original order unchanged and makes insertion sort stable.

*/