#include<iostream>
using namespace std;

void heapify(int arr[], int n, int i){
    int largest = i;
    int leftChild = i*2;
    int rightChild = i*2 + 1;

    if(leftChild < n && arr[largest] < arr[leftChild]){
        largest = leftChild;
    }

    if(rightChild < n && arr[largest] < arr[rightChild]){
        largest = rightChild;
    }

    if(largest != i){
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
    else{
        return;
    }
}

int main(){
    int arr[] = {-1, 10, 50, 60, 100, 56, 97, 58, 43, 15};
    int n = sizeof(arr)/sizeof(int) - 1;

    for(int i = n/2; i > 0; i--){
        heapify(arr, n, i);
    }

    //Printing...
    for(int i = 1; i <= n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}