#include<iostream>
#include<vector>
using namespace std;

int partition(vector<int>& A, int low , int high){
    int pivot = A[low];
    int left = low, right = high;
    do{
        do{left++;}while(left < high && A[left] < pivot);
        do{right--;}while(A[right] > pivot);
        if(left < right){
            swap(A[left],A[right]);
        }
    }while(left < right);

    swap(A[right],A[low]);
    return right;
}

void quickSort(vector<int>& A, int left , int right){
    if(left < right){
        int p = partition(A,left,right);
        quickSort(A,left,p);
        quickSort(A,p+1,right);
    }
}


int main() {
    vector<int> A = {12, 11, 13, 5, 6, 7};
    quickSort(A,0,A.size());

    for (int x : A) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}