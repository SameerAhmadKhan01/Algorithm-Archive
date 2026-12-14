#include<iostream>
#include<climits>
#include"algorithm"

class Heap {
private:
    int arr[100]; 
    int size;

public:
    Heap(){
        arr[0] = INT_MIN; // wont be used as we use 1-indexed array for priority-queue/heap
        this->size = 0;
    }
    void Insert(int value) {
        if (size >= 99) return; 
        ++size;
        int index = size;
        arr[index] = value;

        while (index > 1) {
            int parent = index / 2;
            if (arr[parent] < arr[index]) {
                std::swap(arr[parent], arr[index]);
                index = parent;
            } else {
                return;
            }
        }
    }

    void Delete(){
        if(size == 0){
            std::cout<<"nothing to delete"<<std::endl;
            return;
        }
        int x = arr[size];
        arr[1] = arr[size];
        size--; 
        int i = 1;
        while(i < size){
            int left = 2*i;
            int right = 2*i+1;
            if(left <= size && arr[i] < arr[left]){
                std::swap(arr[i],arr[left]);
                i = left;
            }
            else if(right <= size && arr[right] > arr[i]){
                std::swap(arr[i],arr[right]);
                i = right;
            }
            else {
                return;
            }
        }
    }

    // heapify using recursion
    // void heapify(int arr[] , int size , int i){
    //     int lar = i;
    //     int left = 2 * i;
    //     int right = 2 * i + 1;

    //     if(left < size && arr[left] > arr[lar]){
    //         lar = i;
    //     }
        
    //     if(right < size && arr[right] > arr[lar]){
    //         lar = right;
    //     }

    //     if(lar != i){
    //         std::swap(arr[lar],arr[i]);
    //         heapify(arr,size,lar);
    //     }
    // }

    void print() {
        for (int i = 1; i <= size; i++)
            std::cout << arr[i] << "\t";
        std::cout << std::endl;
    }
};

// takes logn time
void heapify(int arr[] , int size , int i){
        int lar = i;
        int left = 2 * i;
        int right = 2 * i + 1;

        if(left <= size && arr[left] > arr[lar]){
            lar = left;
        }
        
        if(right <= size && arr[right] > arr[lar]){
            lar = right;
        }

        if(lar != i){
            std::swap(arr[lar],arr[i]);
            heapify(arr,size,lar);
        }
}

// s1. build heap  ; s2. swap and heapify
void heapsort(int arr[] , int n){
    int size = n;
    //builheap
    for(int i = size/2 ; i > 0 ; i--){
        heapify(arr,size,i);
    }

    //sort
    while(size > 1){
        std::swap(arr[size] , arr[1]);
        size--;
        heapify(arr,n,1);
    }
}

int main() {
    // Heap h;
    // h.Insert(70);
    // h.Insert(55);
    // h.Insert(30);
    // h.Insert(20);
    // h.Insert(60);
    // h.Insert(50);
    // h.Insert(40);
    // std::cout<<"Complete Max Heap"<<std::endl;
    // h.print();
    // std::cout<<std::endl;

    // h.Delete();
    // h.print();
    // std::cout<<std::endl;


    //using heapify

    int arr[] = {-1,54,53,56,55};
    int n = 5;
    //building heap
    // for(int i = n/2 ; i>0 ; i--){
    //     heapify(arr,n,i);
    // }

    heapsort(arr,n);
    for(int i = 1 ; i <=n ; i++){
        std::cout<<arr[i]<<"\t";
    }
    std::cout<<std::endl;
    
    return 0;
}
