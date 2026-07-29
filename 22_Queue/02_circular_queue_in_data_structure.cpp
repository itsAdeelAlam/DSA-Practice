// ============================================
// Circular Queue (Data Structure) - Built from Scratch using OOP
// ============================================
// Problem with a NORMAL (linear) queue implemented on an array:
// - Once front moves forward due to pop(), that space at the
//   beginning is wasted forever (never reused), even though
//   there might be free space physically available.
//
// Solution: CIRCULAR QUEUE
// - Treat the array as circular (the last index connects back
//   to index 0) using modulo arithmetic.
// - This allows full utilization of allocated memory.
//
// Key formulas:
// - rear = (rear + 1) % capacity   -> move rear forward circularly
// - front = (front + 1) % capacity -> move front forward circularly
// - isFull  -> count == capacity
// - isEmpty -> count == 0
// ============================================

#include <iostream>
using namespace std;

class CircularQueue {
private:
    int *arr;
    int capacity;
    int frontIndex;
    int rearIndex;
    int count;

public:
    // Constructor: allocate array and initialize pointers
    CircularQueue(int size) {
        capacity = size;
        arr = new int[capacity];
        frontIndex = 0;
        rearIndex = -1;
        count = 0;
        cout << "Circular Queue created with capacity " << capacity << endl;
    }

    // Destructor: free allocated memory
    ~CircularQueue() {
        delete[] arr;
        cout << "Circular Queue destroyed, memory freed." << endl;
    }

    // ----------------------------------------
    // enqueue(): insert element at rear
    // ----------------------------------------
    bool enqueue(int value) {
        if (isFull()) {
            cout << "Queue is Full! Cannot enqueue " << value << endl;
            return false;
        }

        // Move rear circularly: wraps back to 0 after last index
        rearIndex = (rearIndex + 1) % capacity;
        arr[rearIndex] = value;
        count++;

        cout << "Enqueued: " << value << endl;
        return true;
    }

    // ----------------------------------------
    // dequeue(): remove element from front
    // ----------------------------------------
    bool dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty! Cannot dequeue." << endl;
            return false;
        }

        cout << "Dequeued: " << arr[frontIndex] << endl;

        // Move front circularly: wraps back to 0 after last index
        frontIndex = (frontIndex + 1) % capacity;
        count--;
        return true;
    }

    // ----------------------------------------
    // front(): peek frontmost element
    // ----------------------------------------
    int front() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return arr[frontIndex];
    }

    // ----------------------------------------
    // rear(): peek rearmost element
    // ----------------------------------------
    int rear() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return arr[rearIndex];
    }

    bool isEmpty() { return count == 0; }
    bool isFull()  { return count == capacity; }
    int size()     { return count; }

    // ----------------------------------------
    // display(): print elements from front to rear,
    // properly wrapping around the circular array
    // ----------------------------------------
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return;
        }
        cout << "Queue (front -> rear): ";
        for (int i = 0; i < count; i++) {
            int idx = (frontIndex + i) % capacity; // circular indexing
            cout << arr[idx] << " ";
        }
        cout << endl;
    }
};

// ============================================
// main(): demonstrates circular reuse of array space
// ============================================
int main() {
    CircularQueue cq(4);

    cq.enqueue(10);
    cq.enqueue(20);
    cq.enqueue(30);
    cq.enqueue(40);
    cq.display(); // 10 20 30 40 -> queue is now FULL

    cq.enqueue(50); // should fail, queue is full

    cq.dequeue(); // removes 10, frees up a slot
    cq.display(); // 20 30 40

    // Now this enqueue REUSES the slot vacated by 10
    // (this is the key benefit over a linear queue)
    cq.enqueue(50);
    cq.display(); // 20 30 40 50 (50 wrapped around to index 0 internally)

    cout << "Front: " << cq.front() << endl; // 20
    cout << "Rear: " << cq.rear() << endl;   // 50
    cout << "Size: " << cq.size() << endl;   // 4

    return 0;
}