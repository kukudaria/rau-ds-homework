#pragma once

#include <iostream>
#include <stdexcept>
#include <utility>
#include <vector>

template <typename T>
class MaxHeap {
public:
    MaxHeap() = default;

    MaxHeap(const std::vector<T>& data) : heap(data) {
        for (size_t i = heap.size() / 2; i-- > 0; ) {
            siftDown(i);
        }
    }

    static bool isHeap(const std::vector<T>& data) {
        for (size_t i = 0; i < data.size() / 2; i++) {
            size_t left = 2 * i + 1;
            size_t right = 2 * i + 2;

            if (left < data.size() && data[i] < data[left]) {
                return false;
            }
            if (right < data.size() && data[i] < data[right]) {
                return false;
            }
        }
        return true;
    }

    void push(const T& value) {
        heap.push_back(value);
        siftUp(heap.size() - 1);
    }

    void pop() {
        if (empty()) {
            throw std::out_of_range("heap is empty");
        }
        std::swap(heap[0], heap[heap.size() - 1]);
        heap.pop_back();
        if (!empty()) {
            siftDown(0);
        }
    }

    const T& top() const {
        if (empty()) {
            throw std::out_of_range("heap is empty");
        }
        return heap[0];
    }

    size_t size() const {
        return heap.size();
    }

    bool empty() const {
        return heap.empty();
    }

    void clear() {
        heap.clear();
    }

private:
    std::vector<T> heap;

    size_t parent(size_t i) const {
        return (i - 1) / 2;
    }

    void siftUp(size_t i) {
        while (i > 0 && heap[i] > heap[parent(i)]) {
            size_t p = parent(i);
            std::swap(heap[i], heap[p]);
            i = p;
        }
    }

    void siftDown(size_t i) {
        while (true) {
            size_t left = 2 * i + 1;
            size_t right = 2 * i + 2;
            size_t largest = i;

            if (left < heap.size() && heap[left] > heap[largest]) {
                largest = left;
            }
            if (right < heap.size() && heap[right] > heap[largest]) {
                largest = right;
            }
            if (largest == i) {
                break;
            }

            std::swap(heap[i], heap[largest]);
            i = largest;
        }
    }
};