#include<bits/stdc++.h>
using namespace std;

class minHeap {
  private:
    vector<int> heap;

  public:

    void push(int x) {
        heap.push_back(x);

        int i = heap.size() - 1;

        while (i > 0) {
            int parent = (i - 1) / 2;

            if (heap[i] >= heap[parent]) {
                break;
            }

            swap(heap[i], heap[parent]);
            i = parent;
        }
    }

    void pop() {
        if (heap.size() == 0) {
            return;
        }

        heap[0] = heap.back();
        heap.pop_back();

        int i = 0;

        while (true) {
            int smallest = i;
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            if (left < heap.size() && heap[left] < heap[smallest]) {
                smallest = left;
            }

            if (right < heap.size() && heap[right] < heap[smallest]) {
                smallest = right;
            }

            if (smallest == i) {
                break;
            }

            swap(heap[i], heap[smallest]);
            i = smallest;
        }
    }

    int peek() {
        return heap.empty() ? -1 : heap[0];
    }

    int size() {
        return heap.size();
    }
};