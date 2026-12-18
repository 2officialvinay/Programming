#include<bits/stdc++.h>
using namespace std;

void heapify(vector<int> &mergeArr, int n, int i){
    int largest = i;
    int leftChild = 2*i + 1;
    int rightChild = 2*i + 2;

    if(leftChild < n && mergeArr[largest] < mergeArr[leftChild]){
        largest = leftChild;
    }

    if(rightChild < n && mergeArr[largest] < mergeArr[rightChild]){
        largest = rightChild;
    }

    if(largest != i){
        swap(mergeArr[largest], mergeArr[i]);
        heapify(mergeArr, n, largest);
    }
}

void buildHeap(vector<int> &mergeArr, int n){
    for(int i = n/2-1; i >= 0; i--){
        heapify(mergeArr, n, i);
    }
}

vector<int> merge(vector<int> &heap1, vector<int> &heap2){
    int n = heap1.size();
    int m = heap2.size();
    vector<int> mergeArr((n+m), 0);

    for(int i = 0; i < n; i++){
        mergeArr[i] = heap1[i];
    }

    for(int i = 0; i < m; i++){
        mergeArr[i+n] = heap2[i];
    }

    buildHeap(mergeArr, n+m);

    return mergeArr;
}

int main(){
    vector<int> heap1 = {10, 5, 6, 2};
    vector<int> heap2 = {12, 7, 9};

    vector<int> mergedHeap = merge(heap1, heap2);

    int n = mergedHeap.size();

    for(int i = 0; i < n; i++){
        cout << mergedHeap[i] << " ";
    }
    cout << endl;

    return 0;
}