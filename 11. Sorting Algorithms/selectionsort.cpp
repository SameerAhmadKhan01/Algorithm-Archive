#include<iostream>
using namespace std;

void selectionSort(int A[] , int size){
    for(int i = 0 ; i < size ; i++){
        int min = i;
        for(int j = i+1 ; j < size ; j++){
            if(A[j] < A[min]){
                min = j;
            }
        }
        swap(A[i] , A[min]);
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

    selectionSort(A,6);
    cout<<"after sorting:"<<endl;
    display(A,6);

    return 0;
    
}