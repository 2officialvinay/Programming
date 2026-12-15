#include<bits/stdc++.h>
using namespace std;

void heapify(int arr[], int n, int i){
    int largest = i;
    int leftChild = i*2;
    int rightChild = i*2 + 1;

    if(leftChild <= n && arr[largest] < arr[leftChild]){
        largest = leftChild;
    }

    if(rightChild <= n && arr[largest] < arr[rightChild]){
        largest = rightChild;
    }

    if(largest != i){
        swap(arr[largest], arr[i]);
        heapify(arr, n, largest);
    }
    else{
        return;
    }
}

void heapSort(int arr[], int size){

    while(size > 1){
        // Step 1: Swap...
        swap(arr[size], arr[1]);
        size--;

        // Step 2: Heapify swapped element...
        heapify(arr, size, 1);
    }
}

void print(int arr[], int size){
    for(int i = 1; i <= size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int arr[] = {-1, 54, 53, 55, 52, 50};
    int n = sizeof(arr)/sizeof(int)-1;

    // Heap Building...
    for(int i = n/2; i > 0; i--){
        heapify(arr, n, i);
    }
    cout << "Heap Build: ";
    print(arr, n);

    // Heap Sorting...
    heapSort(arr, n);
    cout << "Heap Sort: ";
    print(arr, n);

    return 0;
}