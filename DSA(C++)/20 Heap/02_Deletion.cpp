#include<iostream>
using namespace std;

class heap {
  public:
    int arr[100];
    int size;

    // Constructor...
    heap() {
        arr[0] = -1;
        size = 0;
    }

    // Insertion in heap...
    void insert(int data){
        if(size >= 99) return;
        size = size + 1;
        int index = size;
        arr[index] = data;

        while(index > 1){
            int parent = index/2;

            if(arr[parent] < arr[index]){
                swap(arr[parent], arr[index]);
                index = parent;
            }
            else{
                return;
            }
        }
    }

    // Print function for the heap...
    void print(){
        for(int i = 1; i <= size; i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Function to delete element from heap...
    void remove(){

        // If heap is empty...
        if(size == 0){
            cout << "No element to remove!";
            return;
        }

        // Swapping last child with root node...
        swap(arr[1], arr[size]);
        size--;

        // Maintain the correct order of the max-heap...
        int i = 1;
        while(i <= size){
            int leftChild = i*2;
            int rightChild = i*2 + 1;

            int largest = i;

            if(leftChild <= size && arr[largest] < arr[leftChild]){
                largest = leftChild;
            }

            if(rightChild <= size && arr[largest] < arr[rightChild]){
                largest = rightChild;
            }

            if(largest != i){
                swap(arr[i], arr[largest]);
                i = largest;
            }
            else{
                return;
            }
        }
    }
};

int main(){
    heap h;

    h.insert(10);
    h.insert(50);
    h.insert(100);
    h.insert(55);
    h.insert(40);
    h.insert(25);
    h.insert(150);
    h.print();

    h.remove();
    h.print();
    
    return 0;
}