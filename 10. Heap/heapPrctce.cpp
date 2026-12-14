#include<iostream>
#include<climits>
#include"algorithm"

class Heap {
private:
    int arr[100]; 
    int size;

public:
    Heap(){
        arr[0] = INT_MIN;
        this->size = 0;
    }
    void insert(int value) {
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

    void print() {
        for (int i = 1; i <= size; i++)
            std::cout << arr[i] << "\t";
        std::cout << std::endl;
    }
};

int main() {
    Heap h;
    h.insert(70);
    h.insert(55);
    h.insert(30);
    h.insert(20);
    h.insert(60);
    h.insert(50);
    h.insert(40);
    h.print();
}
