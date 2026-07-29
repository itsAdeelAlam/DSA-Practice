// ============================================
// Introduction to Stack (Built from Scratch using OOP)
// ============================================
// A stack follows LIFO (Last In, First Out) order.
// Here we implement it ourselves using a class,
// an underlying array, and a "top" index to track
// the topmost element — demonstrating encapsulation
// (data hidden as private, accessed via public methods).
// ============================================

#include <iostream>
using namespace std;

class Stack
{
private:
    // ----------------------------------------
    // Private data members
    // (hidden from outside — this is "encapsulation")
    // ----------------------------------------
    int *arr;     // pointer to dynamically allocated array
    int capacity; // maximum size of the stack
    int topIndex; // index of the current top element (-1 = empty)

public:
    // ----------------------------------------
    // Constructor: runs automatically when a Stack object
    // is created. Allocates memory and initializes state.
    // ----------------------------------------
    Stack(int size)
    {
        capacity = size;
        arr = new int[capacity]; // dynamic array on heap
        topIndex = -1;           // -1 means stack is empty
        cout << "Stack created with capacity " << capacity << endl;
    }

    // ----------------------------------------
    // Destructor: runs automatically when object is destroyed.
    // Frees the dynamically allocated memory to avoid memory leaks.
    // ----------------------------------------
    ~Stack()
    {
        delete[] arr;
        cout << "Stack destroyed, memory freed." << endl;
    }

    // ----------------------------------------
    // push(): insert an element on top of the stack
    // ----------------------------------------
    void push(int value)
    {
        if (isFull())
        {
            cout << "Stack Overflow! Cannot push " << value << endl;
            return;
        }
        topIndex++;            // move top pointer up
        arr[topIndex] = value; // place new value at new top
        cout << "Pushed: " << value << endl;
    }

    // ----------------------------------------
    // pop(): remove the topmost element
    // ----------------------------------------
    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack Underflow! Nothing to pop." << endl;
            return;
        }
        cout << "Popped: " << arr[topIndex] << endl;
        topIndex--; // simply move top pointer down (logical deletion)
    }

    // ----------------------------------------
    // top(): return the topmost element without removing it
    // ----------------------------------------
    int top()
    {
        if (isEmpty())
        {
            cout << "Stack is empty, no top element." << endl;
            return -1; // sentinel value indicating error
        }
        return arr[topIndex];
    }

    // ----------------------------------------
    // isEmpty(): check whether stack has zero elements
    // ----------------------------------------
    bool isEmpty()
    {
        return topIndex == -1;
    }

    // ----------------------------------------
    // isFull(): check whether stack has reached capacity
    // ----------------------------------------
    bool isFull()
    {
        return topIndex == capacity - 1;
    }

    // ----------------------------------------
    // size(): return current number of elements
    // ----------------------------------------
    int size()
    {
        return topIndex + 1;
    }

    // ----------------------------------------
    // display(): print all elements from top to bottom
    // ----------------------------------------
    void display()
    {
        if (isEmpty())
        {
            cout << "Stack is empty." << endl;
            return;
        }
        cout << "Stack (top -> bottom): ";
        for (int i = topIndex; i >= 0; i--)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

// ============================================
// main(): demonstrates using our custom Stack class
// ============================================
int main()
{

    // Create a Stack object with capacity 5
    // (constructor runs here automatically)
    Stack s(5);

    // Push some elements
    s.push(10);
    s.push(20);
    s.push(30);

    // Display current stack
    s.display(); // 30 20 10

    // Check top element
    cout << "Top element: " << s.top() << endl;

    // Pop an element
    s.pop(); // removes 30

    // Display again
    s.display(); // 20 10

    // Check size
    cout << "Current size: " << s.size() << endl;

    // Check empty/full status
    cout << "Is empty? " << (s.isEmpty() ? "Yes" : "No") << endl;
    cout << "Is full? " << (s.isFull() ? "Yes" : "No") << endl;

    // Try popping until empty (to test underflow handling)
    s.pop(); // removes 20
    s.pop(); // removes 10
    s.pop(); // stack now empty -> triggers underflow message

    // Try pushing beyond capacity (to test overflow handling)
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6); // exceeds capacity -> triggers overflow message

    return 0;
    // destructor runs automatically here, freeing memory
}