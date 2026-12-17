#include<iostream>
using namespace std;

void insertionSort(int A[] , int size){
    for (int i = 1; i < size; i++) {
        int key = A[i]; 
        int j = i - 1;

        while (j >= 0 && A[j] > key) {
            A[j + 1] = A[j];
            j--; 
        }
        A[j + 1] = key; 
    }
}

void display(int A[] , int size){
    int i;
    for(i = 0 ; i < size ; i++){
        cout<<A[i]<<"\t";
    }
    cout<<endl;
}

int main(){
    int A[] = {2,1,4,5,0,3};
    cout<<"Before Sorting:"<<endl;
    display(A,6);

    insertionSort(A,6);
    cout<<"after sorting:"<<endl;
    display(A,6);

    return 0;
    
}