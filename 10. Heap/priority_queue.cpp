#include<iostream>
#include<queue>

void max_heap_ops(){
    //method to create a max heap in C++ STL
    std::priority_queue<int> pq;
    pq.push(4);
    pq.push(5);
    pq.push(1);
    pq.push(3);
    pq.push(2);

    // creates a Max Heap : 5 , 4 ,3 ,2 ,1
    std::cout<<pq.top()<<std::endl; // prints 5
    pq.pop();
    std::cout<<pq.top()<<std::endl; // prints 4 as 5 is popped 

    if(pq.empty()){
        std::cout<<"priority queue is empty "<<std::endl;
    }
    else{
        std::cout<<"priority queue is not empty "<<std::endl;
    }
}


void min_heap_ops(){
    //method to create a min heap in C++ STL
    std::priority_queue< int , std::vector<int> , std::greater<int>> pq; 
    pq.push(4);
    pq.push(5);
    pq.push(1);
    pq.push(3);
    pq.push(2);

    // creates a Max Heap : 1,2,3,4,5
    std::cout<<pq.top()<<std::endl; // prints 1
    pq.pop();
    std::cout<<pq.top()<<std::endl; // prints 2 as 1 is popped 

    if(pq.empty()){
        std::cout<<"priority queue is empty "<<std::endl;
    }
    else{
        std::cout<<"priority queue is not empty "<<std::endl;
    }
}

int main(){
    max_heap_ops();
    min_heap_ops();
    return 0;
}