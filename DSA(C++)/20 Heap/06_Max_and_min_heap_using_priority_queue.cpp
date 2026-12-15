#include<iostream>
#include<queue>
using namespace std;

int main(){
    // For max heap...
    priority_queue<int> maxHeap;

    maxHeap.push(45);
    maxHeap.push(50);
    maxHeap.push(55);
    maxHeap.push(60);
    maxHeap.push(40);
    maxHeap.push(35);

    cout << "Top element: " << maxHeap.top() << endl;
    maxHeap.pop();
    cout << "Top element: " << maxHeap.top() << endl;
    if(maxHeap.empty())
        cout << "Max Heap is empty." << endl;
    else
        cout << "Max Heap is not empty." << endl;

    cout << "Size of Max Heap: " << maxHeap.size() << endl << endl;

    // For min heap...
    priority_queue<int, vector<int>, greater<int> > minHeap;

    minHeap.push(45);
    minHeap.push(50);
    minHeap.push(55);
    minHeap.push(60);
    minHeap.push(40);
    minHeap.push(35);

    cout << "Top element: " << minHeap.top() << endl;
    minHeap.pop();
    cout << "Top element: " << minHeap.top() << endl;
    if(minHeap.empty())
        cout << "Min Heap is empty." << endl;
    else
        cout << "Min Heap is not empty." << endl;

    cout << "Size of Min Heap: " << minHeap.size() << endl;
}