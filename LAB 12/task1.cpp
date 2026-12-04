// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: BSCS-15-D
#include <iostream>
#include <algorithm>

using namespace std;

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void bubbleSort(int arr[],int n){
    int countSwaps=0;
    int countComparisons=0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                countSwaps++;

            }
            countComparisons++;
        }
        cout<<"After Pass  "<<i+1<<" : ";
        printArray(arr,n);
    }
    cout<<"Swaps: "<<countSwaps<<endl;
    cout<<"Comparisons: "<<countComparisons<<endl;
}

void bubbleSortOptimized(int arr[],int n){
    bool swaped=false;
    int countSwaps=0;
    int countComparisons=0;
    for(int i=0;i<n-1;i++){
        swaped=false;
        for(int j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                countSwaps++;
                swaped=true;

            }
            countComparisons++;
        }
        
        cout<<"After Pass  "<<i+1<<" : ";
        printArray(arr,n);

        if(swaped==false){
            break;
        }
    }
    cout<<"Swaps: "<<countSwaps<<endl;
    cout<<"Comparisons: "<<countComparisons<<endl;
}


int main() {

    int arr[]={6,2,4,5,1};
    int n=5;
    cout<<"Original Array: ";
    printArray(arr,n);
    cout<<"Using bubble sort: "<<endl;
    bubbleSort(arr, n);

    int arr1[]={6,2,4,5,1};
    cout<<"Original Array: ";
    printArray(arr1,n);
    cout<<"Using optimized bubble sort: "<<endl;
    bubbleSortOptimized(arr1,n);

    int a[]={1,2,4,5,6};
    cout<<"Original Array: ";
    printArray(a,n);
    cout<<"Using bubble sort: "<<endl;
    bubbleSort(a, n);

    int a1[]={1,2,4,5,6};
    cout<<"Original Array: ";
    printArray(a1,n);
    cout<<"Using optimized bubble sort: "<<endl;
    bubbleSortOptimized(a1,n);

    int b[]={6,5,4,2,1};
    cout<<"Original Array: ";
    printArray(b,n);
    cout<<"Using bubble sort: "<<endl;
    bubbleSort(b,n);

    int b1[]={6,5,4,2,1};
    cout<<"Original Array: ";
    printArray(b1,n);
    cout<<"Using optimized bubble sort: "<<endl;
    bubbleSortOptimized(b1,n);

    int c[]={4,-1,4,2,-1};
    cout<<"Original Array: ";
    printArray(c,n);
    cout<<"Using bubble sort: "<<endl;
    bubbleSort(c,n);

    int c1[]={4,-1,4,2,-1};
    cout<<"Original Array: ";
    printArray(c1,n);
    cout<<"Using optimized bubble sort: "<<endl;
    bubbleSortOptimized(c1,n);

    int d[]={7};
    int n1=1;
    cout<<"Original Array: ";
    printArray(d,n1);
    cout<<"Using bubble sort: "<<endl;
    bubbleSort(d,n1);

    int d1[]={7};
    cout<<"Original Array: ";
    printArray(d1,n1);
    cout<<"Using optimized bubble sort: "<<endl;
    bubbleSortOptimized(d1,n1);

    int e[1];
    int n2=0;
    cout<<"Original Array: ";
    printArray(e,n2);
    cout<<"Using bubble sort: "<<endl;
    bubbleSort(e,n2);

    cout<<"Using optimized bubble sort: "<<endl;
    bubbleSortOptimized(e,n2);



    return 0;
}

/*
Q: Explain why the optimized bubble sort stops early when using the already sorted array {1, 2, 4, 5, 6}.

Answer:
The optimized bubble sort stops early because the array is already sorted. During the first pass,
no swaps are performed, so the swapped flag remains false. Therefore, the algorithm stops without
performing unnecessary passes.
*/

