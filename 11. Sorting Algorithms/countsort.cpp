#include<iostream>
#include<climits>
using namespace std;

void countSort(int A[] , int size){
    int mx = INT_MIN;
    for(int i = 0 ; i < size ; i++){
        mx = (A[i] > mx) ? A[i] : mx;
    }
    int count[mx+1] = {0};

    for(int i = 0 ; i < size ; i++){
        count[A[i]]++;
    }

    int k = 0;
    for (int i = 0; i <= mx; i++) {
        while (count[i] > 0) {
            A[k++] = i;
            count[i]--;
        }
    }
}



void printArray(int A[], int size) {
    for (int i = 0; i < size; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
}

int main() {
    int A[] = {4, 2, 2, 8, 3, 3, 1, 0, 4, 0, 2};
    int size = sizeof(A) / sizeof(A[0]);

    cout << "Before sorting: ";
    printArray(A, size);

    countSort(A, size);

    cout << "After sorting:  ";
    printArray(A, size);

    return 0;
}