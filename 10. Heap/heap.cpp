#include<iostream>

// insertion in MAX-HEAP
// where A is the integer array (Array represenation of Heap) and n is the last free index where the element was stored for time being 
void insert(int *A , int n){
    int temp = A[n] , i = n;
    while( i > 1 && temp < A[i/2]){
        A[i] = A[i/2];
        i/=2;
    }
    A[i] = temp;
}