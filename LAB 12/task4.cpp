// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: BSCS-15-D
#include <iostream>
#include <algorithm>

using namespace std;

int n;
int comparisons=0;

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void printPivotArray(int arr[],int p){
    for(int i=0;i<n;i++){
        if(i==p){
            cout<<"["<<arr[i]<<"] ";
        }
        else{
            cout<<arr[i]<<" ";
        }
    }
    cout<<endl;
}

int partition(int arr[],int low, int high){
    int pivot=arr[high];
    int i=low-1;

    cout<<"\nLow: "<<low<<" High: "<<high<<" Pivot: "<<pivot<<endl;

    for(int j=low;j<=high-1;j++){
        comparisons++;
        if(arr[j]<=pivot){
            i++;
            swap(arr[i],arr[j]);
        }

        cout<<"i = "<<i<<" j = "<<j<<" : ";
        printArray(arr,n);
    }

    swap(arr[i+1],arr[high]);

    int p=i+1;

    cout<<"After Partition: ";
    printPivotArray(arr,p);

    cout<<"Pivot Value: "<<pivot<<endl;
    cout<<"Pivot Index: "<<p<<endl;

    cout<<"Left Recursive Range: "<<low<<" to "<<p-1<<endl;
    cout<<"Right Recursive Range: "<<p+1<<" to "<<high<<endl;

    return i+1;
}

void quickSort(int arr[],int low, int high){
    if(low>=high){
        return;
    }

    int p=partition(arr,low,high);

    quickSort(arr,low,p-1);
    quickSort(arr,p+1,high);
}

int main() {

    cout<<"Original Array: ";
    int a[]={6,2,4,5,3};
    n=5;
    printArray(a,n);

    comparisons=0;
    quickSort(a,0,n-1);

    cout<<"Sorted Array: ";
    printArray(a,n);
    cout<<"Total Comparisons: "<<comparisons<<endl;


    cout<<"\nOriginal Array: ";
    int a1[]={1,2,3,4,5};
    printArray(a1,n);

    comparisons=0;
    quickSort(a1,0,n-1);

    cout<<"Sorted Array: ";
    printArray(a1,n);
    cout<<"Total Comparisons: "<<comparisons<<endl;


    cout<<"\nOriginal Array: ";
    int a2[]={5,4,3,2,1};
    printArray(a2,n);

    comparisons=0;
    quickSort(a2,0,n-1);

    cout<<"Sorted Array: ";
    printArray(a2,n);
    cout<<"Total Comparisons: "<<comparisons<<endl;


    cout<<"\nOriginal Array: ";
    int a3[]={3,3,3,3,3};
    printArray(a3,n);

    comparisons=0;
    quickSort(a3,0,n-1);

    cout<<"Sorted Array: ";
    printArray(a3,n);
    cout<<"Total Comparisons: "<<comparisons<<endl;


    cout<<"\nOriginal Array: ";
    int a4[]={4,-1,4,2,-1};
    n=5;
    printArray(a4,n);

    comparisons=0;
    quickSort(a4,0,n-1);

    cout<<"Sorted Array: ";
    printArray(a4,n);
    cout<<"Total Comparisons: "<<comparisons<<endl;


    cout<<"\nOriginal Array: ";
    int a5[]={7};
    n=1;
    printArray(a5,n);

    comparisons=0;
    quickSort(a5,0,n-1);

    cout<<"Sorted Array: ";
    printArray(a5,n);
    cout<<"Total Comparisons: "<<comparisons<<endl;


    cout<<"\nOriginal Array: ";
    int a6[1];
    n=0;
    printArray(a6,n);

    comparisons=0;
    quickSort(a6,0,n-1);

    cout<<"Sorted Array: ";
    printArray(a6,n);
    cout<<"Total Comparisons: "<<comparisons<<endl;

    return 0;
}

/*
1. Why can one partition be empty and the other have n-1 elements?
Because we always select the last element as the pivot. If the array is already sorted,
all elements will be smaller than or equal to the pivot. So, all elements go to the left
side and the right side remains empty (or vice versa if the pivot is the smallest).

2. Do recursive ranges still become smaller?
Yes. Even if one side is empty, the pivot gets its correct position, and the
next recursive call works on the remaining smaller part of the array.
Viva Questions

Q1. Does one partition call sort the entire array?
No. It only places the pivot in its correct position. The remaining elements
are sorted through recursive calls.

Q2. Why must the pivot be excluded from both recursive calls?
Because the pivot is already in its correct sorted position, so we don't need
to process it again.

Q3. Why can Quick Sort take O(n²) time with this pivot rule?
Because choosing the last element as pivot can create unbalanced partitions again and again,
especially when the array is already sorted or reverse sorted. This results in O(n²) time
complexity.
*/