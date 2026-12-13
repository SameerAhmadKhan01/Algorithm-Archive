#include<iostream>
#include<algorithm>

void Insert(int A[], int n) {
    int temp = A[n];
    int i = n;

    while (i > 0 && temp > A[(i - 1) / 2]) {
        A[i] = A[(i - 1) / 2];
        i = (i - 1) / 2;
    }
    A[i] = temp;
}

void Delete(int A[], int n) {
    int maxVal = A[0];
    A[0] = A[n];     
    n--;
    int i = 0, j = 2 * i + 1;

    while (j <= n) {
        if (j + 1 <= n && A[j] < A[j + 1]) {
            j++;
        }
        if (A[i] < A[j]) {
            std::swap(A[i], A[j]);
            i = j;
            j = 2 * i + 1;
        } else {
            break;
        }
    }

    A[n + 1] = maxVal; 
}

void Heapify(int A[], int n){
    // # of leaf elements: (n+1)/2, index of last leaf element's parent = (n/2)-1
    for (int i=(n/2)-1; i>=0; i--){
 
        int j = 2 * i + 1;  // Left child for current i
 
        while(j < n-1){
            // Compare left and right children of current i
            if (A[j] < A[j+1]){
                j = j+1;
            }
 
            // Compare parent and largest child
            if (A[i] < A[j]){
                std::swap(A[i],A[j]);
                i = j;
                j = 2 * i + 1;
            } else {
                break;
            }
        }
    }
}


void HeapSort(int A[], int size) {
    // 1. Build Max-Heap
    for (int i = 1; i < size; i++) {
        Insert(A, i);
    }

    // 2. Extract elements one by one
    for (int i = size - 1; i > 0; i--) {
        Delete(A, i);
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

    HeapSort(A, size);

    std::cout << "Sorted Array: ";
    Display(A, size);

    return 0;
}

