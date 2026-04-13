#include <bits/stdc++.h>
using namespace std;

// Function to maintain Max Heap property (Heapify Up)
void heapifyup(int heap[], int index) {
    while(index > 0) {
        int parent = (index - 1) / 2;
        if(heap[parent] < heap[index]) {
            swap(heap[parent], heap[index]);
            index = parent;
        } else {
            break;
        }
    }
}

// Function to maintain Max Heap property (Heapify Down)
void heapifydown(int heap[], int sizes, int index) {
    int largest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < sizes && heap[left] > heap[largest]) {
        largest = left;
    }
    if (right < sizes && heap[right] > heap[largest]) {
        largest = right;
    }
    if (largest != index) {
        swap(heap[index], heap[largest]);
        heapifydown(heap, sizes, largest);
    }
}

// Function to insert a value into Max Heap
void insertion(int heap[], int& sizes, int val) {
    heap[sizes] = val;
    heapifyup(heap, sizes);  // Fix the heap after insertion
    sizes++;  // Increment size
}

// Function to delete the root (max element) from Max Heap
void deleteroot(int heap[], int& sizes) {
    if(sizes == 0) {
        cout << "Heap is empty" << endl;
        return;
    }

    cout << "Deleted node: " << heap[0] << endl;

    // Replace root with the last element
    heap[0] = heap[sizes - 1];
    sizes--;

    heapifydown(heap, sizes, 0);  // Restore max heap property
}

// Function to perform Heap Sort
void heapsort(int arr[], int n) {
    // Build a max heap
    for(int i = n / 2 - 1; i >= 0; i--) {
        heapifydown(arr, n, i);
    }

    // One by one, extract elements and move them to the end
    for(int i = n - 1; i >= 0; i--) {
        swap(arr[0], arr[i]);  // Swap root (max) with last element
        heapifydown(arr, i, 0);  // Restore max heap property
    }
}

// Function to print the heap
void printheap(int heap[], int sizes) {
    for(int i = 0; i < sizes; i++) {
        cout << heap[i] << " ";
    }
    cout << endl;
}

int main() {
    int heap[10];
    int sizes = 0;

    // Insert elements into the max heap
    insertion(heap, sizes, 50);
    insertion(heap, sizes, 30);
    insertion(heap, sizes, 40);
    insertion(heap, sizes, 10);
    insertion(heap, sizes, 20);
    insertion(heap, sizes, 60);
    insertion(heap, sizes, 70);

    cout << "Max Heap after insertions: ";
    printheap(heap, sizes);

    // Delete root (max element)
    deleteroot(heap, sizes);

    cout << "Max Heap after deletion: ";
    printheap(heap, sizes);

    // Perform Heap Sort
    heapsort(heap, sizes);

    cout << "Sorted Array after Heap Sort: ";
    printheap(heap, sizes);

    return 0;
}











