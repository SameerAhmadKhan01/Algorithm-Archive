#include<iostream>
using namespace std;

//2-way merging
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


void mergeSort(int A[] , int n){
    int p,l,h,mid,i;
    for( p = 2 ; p < n ; p*=2){
        for(i = 0 ; i+p-1<=n ; i+=p){
            l = i;
            h = l+p-1;
            mid = (l+h)/2;
            merge(A,l,mid,h);
        }
    }
    if(p/2 < n){
        merge(A,0,p/2-1,n-1);
    }
}


int main(){
    int A[] = {10,8,9,1,2,3,7,6,5,4};
    for(int i = 0 ; i < 10 ; i++){
        cout<<A[i]<<"\t";
    }

    cout<<endl<<"Sorted Array"<<endl;

    mergeSort(A,10);

    for(int i = 0 ; i < 10 ; i++){
        cout<<A[i]<<"\t";
    }
}