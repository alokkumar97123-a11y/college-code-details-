#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;

class MinHeap {
    vector<int> heap;

    void heapifyUp(int idx) {
        while (idx > 0) {
            int parent = (idx - 1) / 2;
            if (heap[idx] < heap[parent]) {
                swap(heap[idx], heap[parent]);
                idx = parent;
            } else break;
        }
    }

    void heapifyDown(int idx) {
        int n = heap.size();
        while (true) {
            int smallest = idx;
            int left = 2 * idx + 1;
            int right = 2 * idx + 2;
            if (left < n && heap[left] < heap[smallest]) smallest = left;
            if (right < n && heap[right] < heap[smallest]) smallest = right;
            if (smallest != idx) {
                swap(heap[idx], heap[smallest]);
                idx = smallest;
            } else break;
        }
    }

public:
    void insert(int val) {
        heap.push_back(val);
        heapifyUp(heap.size() - 1);
    }

    int extractMin() {
        if (heap.empty()) throw runtime_error("Heap is empty");
        int minVal = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        if (!heap.empty()) heapifyDown(0);
        return minVal;
    }

    void printHeap() {
        for (int x : heap) cout << x << " ";
        cout << "\n";
    }
};

int main() {
    MinHeap mh;
    for (int x : {25, 10, 15, 5, 30, 8}) mh.insert(x);

    cout << "Min Heap Array: ";
    mh.printHeap();
    cout << "Extracted Min : " << mh.extractMin() << "\n";
    cout << "Extracted Min : " << mh.extractMin() << "\n";
    cout << "Heap After Extractions: ";
    mh.printHeap();
    return 0;
}
