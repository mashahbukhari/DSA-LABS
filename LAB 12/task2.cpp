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

void selectionSort(int arr[],int n){
    int countSwaps=0;
    int countComparisons=0;
    for(int i=0;i<n-1;i++){
        int min_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min_index]){
                min_index=j;
            }
            countComparisons++;
        }

        if(min_index!=i){
            swap(arr[min_index],arr[i]);
            countSwaps++;
        }
        cout<<"After Pass  "<<i+1<<" : ";
        printArray(arr,n);
    }
    cout<<"Swaps: "<<countSwaps<<endl;
    cout<<"Comparisons: "<<countComparisons<<endl;
}

int main() {
    int arr[]={6,2,4,5,1};
    int n=5;
    cout<<"Original Array: ";
    printArray(arr,n);
    cout<<"Using Selection sort: "<<endl;
    selectionSort(arr, n);

    int a[]={1,2,4,5,6};
    cout<<"Original Array: ";
    printArray(a,n);
    cout<<"Using Selection sort: "<<endl;
    selectionSort(a, n);

    int b[]={6,5,4,2,1};
    cout<<"Original Array: ";
    printArray(b,n);
    cout<<"Using Selection sort: "<<endl;
    selectionSort(b,n);

    int c[]={4,-1,4,2,-1};
    cout<<"Original Array: ";
    printArray(c,n);
    cout<<"Using Selection sort: "<<endl;
    selectionSort(c,n);

    int d[]={7};
    int n1=1;
    cout<<"Original Array: ";
    printArray(d,n1);
    cout<<"Using Selection sort: "<<endl;
    selectionSort(d,n1);

    int e[1];
    int n2=0;
    cout<<"Original Array: ";
    printArray(e,n2);
    cout<<"Using Selection sort: "<<endl;
    selectionSort(e,n2);
 
    return 0;
}