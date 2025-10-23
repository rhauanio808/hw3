#include "heap.h"
#include <iostream>
#include <functional> // for std::less, std::greater

using namespace std;

int main() {
    // Test 1: Min-heap  
    Heap<int> minHeap(2); 
    minHeap.push(5);
    minHeap.push(3);
    minHeap.push(4);
    minHeap.push(1);
    minHeap.push(2);

    cout << "Min-heap (ascending order): ";
    while (!minHeap.empty()) {
        cout << minHeap.top() << " ";
        minHeap.pop();
    }
    cout << endl;

    // Test 2: Max-heap  
    Heap<int, std::greater<int>> maxHeap(2, std::greater<int>());
    maxHeap.push(5);
    maxHeap.push(3);
    maxHeap.push(2);
    maxHeap.push(1);
    maxHeap.push(4);

    cout << "Max-heap (descending order): ";
    while (!maxHeap.empty()) {
        cout << maxHeap.top() << " ";
        maxHeap.pop();
    }
    cout << endl;

    //  Test 3: Ternary (3-ary) min-heap
    Heap<int> triHeap(3); // m = 3
    triHeap.push(1);
    triHeap.push(5);
    triHeap.push(4);
    triHeap.push(3);
    triHeap.push(2);
    triHeap.push(6);

    cout << "3-ary min-heap (ascending order): ";
    while (!triHeap.empty()) {
        cout << triHeap.top() << " ";
        triHeap.pop();
    }
    cout << endl;

    return 0;
}
