// ============================================
// Introduction to Queue (Built from Scratch using OOP)
// ============================================
// A queue follows FIFO (First In, First Out) order.
// Here we implement it ourselves using a class,
// an underlying array, and two pointers — "front" and
// "rear" — to track the ends of the queue. This
// demonstrates encapsulation (data hidden as private,
// accessed via public methods).
//
// We use a CIRCULAR array internally so that space
// freed up at the front (after dequeue) can be reused,
// instead of wasting memory like a simple linear queue would.
// ============================================

#include <iostream>
using namespace std;

class Queue {
private:
    // ----------------------------------------
    // Private data members
    // (hidden from outside — this is "encapsulation")
    // ----------------------------------------
    int *arr;        // pointer to dynamically allocated array
    int capacity;     // maximum size of the queue
    int frontIndex;   // index of the front element
    int rearIndex;    // index of the last inserted element
    int count;        // current number of elements in the queue

public:
    // ----------------------------------------
    // Constructor: runs automatically when a Queue object
    // is created. Allocates memory and initializes state.
    // ----------------------------------------
    Queue(int size) {
        capacity = size;
        arr = new int[capacity];  // dynamic array on heap
        frontIndex = 0;
        rearIndex = -1;
        count = 0;
        cout << "Queue created with capacity " << capacity << endl;
    }

    // ----------------------------------------
    // Destructor: runs automatically when object is destroyed.
    // Frees the dynamically allocated memory to avoid memory leaks.
    // ----------------------------------------
    ~Queue() {
        delete[] arr;
        cout << "Queue destroyed, memory freed." << endl;
    }

    // ----------------------------------------
    // push() / enqueue(): insert an element at the REAR
    // ----------------------------------------
    void push(int value) {
        if (isFull()) {
            cout << "Queue Overflow! Cannot push " << value << endl;
            return;
        }

        // Move rear forward circularly:
        // if rear reaches end of array, wrap around to index 0
        rearIndex = (rearIndex + 1) % capacity;
        arr[rearIndex] = value;
        count++;

        cout << "Pushed: " << value << endl;
    }

    // ----------------------------------------
    // pop() / dequeue(): remove the FRONT element
    // ----------------------------------------
    void pop() {
        if (isEmpty()) {
            cout << "Queue Underflow! Nothing to pop." << endl;
            return;
        }

        cout << "Popped: " << arr[frontIndex] << endl;

        // Move front forward circularly (logical deletion,
        // we don't actually erase the value, just move the pointer)
        frontIndex = (frontIndex + 1) % capacity;
        count--;
    }

    // ----------------------------------------
    // front(): return the frontmost element without removing it
    // ----------------------------------------
    int front() {
        if (isEmpty()) {
            cout << "Queue is empty, no front element." << endl;
            return -1; // sentinel value indicating error
        }
        return arr[frontIndex];
    }

    // ----------------------------------------
    // back(): return the rearmost element without removing it
    // ----------------------------------------
    int back() {
        if (isEmpty()) {
            cout << "Queue is empty, no back element." << endl;
            return -1;
        }
        return arr[rearIndex];
    }

    // ----------------------------------------
    // isEmpty(): check whether queue has zero elements
    // ----------------------------------------
    bool isEmpty() {
        return count == 0;
    }

    // ----------------------------------------
    // isFull(): check whether queue has reached capacity
    // ----------------------------------------
    bool isFull() {
        return count == capacity;
    }

    // ----------------------------------------
    // size(): return current number of elements
    // ----------------------------------------
    int size() {
        return count;
    }

    // ----------------------------------------
    // display(): print all elements from front to rear
    // ----------------------------------------
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return;
        }

        cout << "Queue (front -> rear): ";
        // Start at frontIndex, print 'count' elements,
        // wrapping around circularly as needed
        for (int i = 0; i < count; i++) {
            int idx = (frontIndex + i) % capacity;
            cout << arr[idx] << " ";
        }
        cout << endl;
    }
};

// ============================================
// main(): demonstrates using our custom Queue class
// ============================================
int main() {

    // Create a Queue object with capacity 5
    // (constructor runs here automatically)
    Queue q(5);

    // Push some elements
    q.push(10);
    q.push(20);
    q.push(30);

    // Display current queue
    q.display(); // 10 20 30

    // Check front and back elements
    cout << "Front element: " << q.front() << endl; // 10
    cout << "Back element: " << q.back() << endl;   // 30

    // Pop an element
    q.pop(); // removes 10

    // Display again
    q.display(); // 20 30

    // Check size
    cout << "Current size: " << q.size() << endl;

    // Check empty/full status
    cout << "Is empty? " << (q.isEmpty() ? "Yes" : "No") << endl;
    cout << "Is full? " << (q.isFull() ? "Yes" : "No") << endl;

    // Push more elements to show circular reuse of freed space
    q.push(40);
    q.push(50);
    q.push(60); // this reuses the slot freed by earlier pop()

    q.display(); // 20 30 40 50 60

    // Try pushing beyond capacity (to test overflow handling)
    q.push(70); // exceeds capacity -> triggers overflow message

    // Pop everything to test underflow handling
    q.pop();
    q.pop();
    q.pop();
    q.pop();
    q.pop();
    q.pop(); // queue now empty -> triggers underflow message

    return 0;
    // destructor runs automatically here, freeing memory
}