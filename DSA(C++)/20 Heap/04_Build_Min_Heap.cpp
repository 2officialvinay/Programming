#include <bits/stdc++.h>
using namespace std;

void heapify(vector<int> &arr, int n, int i){
    int smallest = i;
    int leftChild = 2*i + 1;
    int rightChild = 2*i + 2;

    if(leftChild < n && arr[smallest] > arr[leftChild]){
        smallest = leftChild;
    }

    if(rightChild < n && arr[smallest] > arr[rightChild]){
        smallest = rightChild;
    }

    if(smallest != i){
        swap(arr[smallest], arr[i]);
        heapify(arr, n, smallest);
    }
    else{
        return;
    }
}

vector<int> buildMinHeap(vector<int> &arr)
{
    // Write your code here
    int n = arr.size();
    for(int i = n/2; i >= 0; i--){
        heapify(arr, n, i);
    }

    return arr;
}

void print(vector<int> &arr){
    cout << "Minimum heap is: ";
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int t;
    cout << "Enter number of test cases: ";
    cin >> t;
    int x = 1;

    while(t--){
        cout << endl << "        ..." << x++ << " Test Case...        " << endl;
        int n;
        cout << "Enter size of array: ";
        cin >> n;

        vector<int> arr(n);
        cout << "Enter " << n << " elements in array: ";
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        vector<int> ans =  buildMinHeap(arr);

        print(ans);
    }

    return 0;
}