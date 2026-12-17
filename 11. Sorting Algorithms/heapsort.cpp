#include<iostream>
#include<vector>
using namespace std;

void heapify(vector<int>& A , int size , int i)
{
    int largest = i;
    int left = 2*i+1;
    int right = 2*i+2;

    if(left <= size && A[left] > A[largest]){
        largest = left;
    }

    if(right <= size && A[right] > A[largest]){
        largest = right;
    }

    if(largest != i ){
        swap(A[largest] , A[i]);
        heapify(A,size-1,largest);
    }
}


void heapsort(vector<int>& A){
    int size = A.size()-1;
    for(int i = size/2 ; i >= 0 ; i--){
        heapify(A,size,i);
    }

    while(size > 1){
        swap(A[size] , A[0]);
        size--;
        heapify(A,size,0);
    }
}

int main() {
    vector<int> A = {12, 11, 13, 5, 6, 7};
    heapsort(A);

    for (int x : A) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}