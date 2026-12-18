#include<iostream>
using namespace std;

void merge(int A[] , int low , int mid , int high){
    int i,j,k;
    i = low;
    k = low;
    j = mid+1;
    int B[100];
    while(i <= mid && j <= high){
        if(A[i] < A[j]){
            B[k++] = A[i++];
        }
        else {
            B[k++] = A[j++];
        }
    }
    for(;i<=mid;i++) B[k++] = A[i];
    for(;j<=high;j++) B[k++] = A[j];

    for(int i = low ; i <= high ; i++){
        A[i] = B[i];
    }
}



void mergeSort(int A[] , int low , int high){
    if(low < high){
        int mid = (low + high)/2;
        mergeSort(A,low,mid);
        mergeSort(A,mid+1,high);
        merge(A,low,mid,high);
    }
}


int main(){
    int A[] = {10,8,9,1,2,3,7,6,5,4};
    for(int i = 0 ; i < 10 ; i++){
        cout<<A[i]<<"\t";
    }

    cout<<endl<<"Sorted Array"<<endl;

    mergeSort(A,0,9);

    for(int i = 0 ; i < 10 ; i++){
        cout<<A[i]<<"\t";
    }
}