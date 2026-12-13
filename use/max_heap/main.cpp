#include <cassert>
#include <iostream>
#include <stdexcept>
#include <vector>
#include "MaxHeap.h"

void testPushAndPop() {
    MaxHeap<int> heap;
    heap.push(10);
    heap.push(30);
    heap.push(20);

    assert(heap.top() == 30);
    assert(heap.size() == 3);

    heap.pop();
    assert(heap.top() == 20);
    assert(heap.size() == 2);

    heap.pop();
    assert(heap.top() == 10);
    assert(heap.size() == 1);

    std::cout << "testPushAndPop passed\n";
}

void testSiftUpAndSiftDown() {
    MaxHeap<int> heapUp;
    heapUp.push(50);
    heapUp.push(30);
    heapUp.push(20);
    heapUp.push(10);
    heapUp.push(40);

    std::vector<int> expectedUp = {50, 40, 30, 20, 10};
    for (int val : expectedUp) {
        assert(heapUp.top() == val);
        heapUp.pop();
    }
    assert(heapUp.empty());

    MaxHeap<int> heapDown({5, 40, 20, 10, 30});
    std::vector<int> expectedDown = {40, 30, 20, 10, 5};
    for (int val : expectedDown) {
        assert(heapDown.top() == val);
        heapDown.pop();
    }
    assert(heapDown.empty());

    std::cout << "testSiftUpAndSiftDown passed\n";
}

void testHelperMethods() {
    MaxHeap<int> heap;
    heap.push(5);
    heap.push(10);

    assert(heap.top() == 10);
    assert(heap.size() == 2);
    assert(!heap.empty());

    heap.clear();
    assert(heap.empty());
    assert(heap.size() == 0);

    bool threwOnTop = false;
    try {
        heap.top();
    } catch (const std::out_of_range&) {
        threwOnTop = true;
    }
    assert(threwOnTop);

    bool threwOnPop = false;
    try {
        heap.pop();
    } catch (const std::out_of_range&) {
        threwOnPop = true;
    }
    assert(threwOnPop);

    std::cout << "testHelperMethods passed\n";
}

void testHeapifyConstructor() {
    std::vector<int> data = {4, 10, 3, 5, 1};
    MaxHeap<int> heap(data);

    assert(heap.top() == 10);
    assert(heap.size() == 5);

    std::vector<int> expected = {10, 5, 4, 3, 1};
    for (int val : expected) {
        assert(heap.top() == val);
        heap.pop();
    }

    MaxHeap<int> emptyHeap(std::vector<int>{});
    assert(emptyHeap.empty());

    std::cout << "testHeapifyConstructor passed\n";
}

void testIsHeap() {
    std::vector<int> validHeap = {50, 30, 20, 10, 5};
    std::vector<int> invalidHeap = {10, 30, 20, 50, 5};
    std::vector<int> emptyVec = {};
    std::vector<int> singleVec = {42};

    assert(MaxHeap<int>::isHeap(validHeap) == true);
    assert(MaxHeap<int>::isHeap(invalidHeap) == false);
    assert(MaxHeap<int>::isHeap(emptyVec) == true);
    assert(MaxHeap<int>::isHeap(singleVec) == true);

    std::cout << "testIsHeap passed\n";
}

int main() {
    testPushAndPop();
    testSiftUpAndSiftDown();
    testHelperMethods();
    testHeapifyConstructor();
    testIsHeap();

    std::cout << "all tests passed\n";
}