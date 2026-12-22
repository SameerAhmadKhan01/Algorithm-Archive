#include<iostream>
using namespace std;

// recursive binary search to implement divide and conquer
int BinarySearch(int A[] , int key , int low , int high){

    if(low > high) return -1;

    int mid = low + (high-low)/2;
    if(A[mid] == key){
        return mid;
    }

    if(key < A[mid]){
        return BinarySearch(A,key,low,mid-1);
    }
    else{
       return  BinarySearch(A,key,mid+1,high);
    }
    
    return -1; //if none is found
}


int main() {
    int A[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(A) / sizeof(A[0]);
    int key = 23;

    int result = BinarySearch(A, key, 0, n - 1);

    if (result != -1) {
        cout << "Element " << key << " found at index " << result << endl;
    } else {
        cout << "Element " << key << " not found in the array" << endl;
    }

    return 0;
}