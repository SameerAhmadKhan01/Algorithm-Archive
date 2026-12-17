#include<iostream>
using namespace std;

void bubbleSort(int A[] , int size){
    int i , j;
    for(i = 0 ; i < size-1 ; i++){
        for(j = 0 ; j < size - i - 1 ; j++){
            if(A[j] > A[j+1]){
                swap(A[j+1],A[j]);
            }
        }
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

    bubbleSort(A,6);
    cout<<"after sorting:"<<endl;
    display(A,6);

    return 0;
    
}