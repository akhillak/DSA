#include<bits/stdc++.h>
using namespace std;

class kStacks {

    int *arr;
    int *top;
    int *next;

    int n, s;
    int freeSpot;

public:
    // k = array size, n = number of stacks
    kStacks(int k, int n) {

        this->n = n;
        this->s = k;

        arr = new int[s];
        top = new int[n];
        next = new int[s];

        // Initially all stacks are empty
        for (int i = 0; i < n; i++)
            top[i] = -1;

        // Initialize free list
        for (int i = 0; i < s - 1; i++)
            next[i] = i + 1;

        next[s - 1] = -1;

        freeSpot = 0;
    }

    void push(int x, int i) {

        // Overflow
        if (freeSpot == -1)
            return;

        // Get first free index
        int ind = freeSpot;

        // Update freeSpot
        freeSpot = next[ind];

        // Insert element
        arr[ind] = x;

        // Link new element to previous top
        next[ind] = top[i];

        // Update top
        top[i] = ind;
    }

    int pop(int i) {

        // Underflow
        if (top[i] == -1)
            return -1;

        // Get top index
        int ind = top[i];

        // Move top to next element
        top[i] = next[ind];

        // Add current index to free list
        next[ind] = freeSpot;
        freeSpot = ind;

        return arr[ind];
    }
};