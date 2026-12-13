#include <iostream>
#include <algorithm>

void heapify(int A[], int n, int i) {
    int largest = i;          // Initialize largest as root
    int left = 2 * i + 1;     // Left child index (0-based)
    int right = 2 * i + 2;    // Right child index (0-based)

    // If left child exists and is greater than root
    if (left < n && A[left] > A[largest]) {
        largest = left;
    }

    // If right child exists and is greater than the largest so far
    if (right < n && A[right] > A[largest]) {
        largest = right;
    }

    // If root is not the largest, swap with the largest child and recurse
    if (largest != i) {
        std::swap(A[i], A[largest]);
        heapify(A, n, largest);
    }
}

void heapSort(int A[], int size) {
    // 1. Build Max-Heap bottom-up (start from the last non-leaf node)
    for (int i = size / 2 - 1; i >= 0; i--) {
        heapify(A, size, i);
    }

    // 2. Extract elements one by one from the heap
    for (int i = size - 1; i > 0; i--) {
        std::swap(A[0], A[i]); 
        heapify(A, i, 0);      
    }
}

void Display(int A[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << A[i] << " ";
    }
    std::cout << "\n";
}

int main() {
    int A[] = {10, 20, 30, 25, 5, 40, 35};
    int size = sizeof(A) / sizeof(A[0]);

    std::cout << "Original Array: ";
    Display(A, size);

    heapSort(A, size);

    std::cout << "Sorted Array: ";
    Display(A, size);

    return 0;
}
