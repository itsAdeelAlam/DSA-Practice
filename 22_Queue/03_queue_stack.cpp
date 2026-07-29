// ============================================
// Implement Queue using Stacks, and Stack using Queues
// ============================================
// Two classic "data structure conversion" problems:
//
// PART A: Queue using two Stacks
// - A queue is FIFO, but a stack is LIFO — opposite order.
// - Trick: use TWO stacks.
//     - inputStack: used for enqueue (push directly)
//     - outputStack: used for dequeue
//   When outputStack is empty, transfer ALL elements from
//   inputStack to outputStack (this REVERSES their order,
//   turning LIFO into FIFO). Then pop from outputStack.
//
// PART B: Stack using two Queues
// - A stack is LIFO, but a queue is FIFO — opposite order.
// - Trick: to push a new element and make it appear "on top"
//   (i.e., at the FRONT for future pops), we push it into an
//   empty queue, then move all OLD elements behind it.
//   This way, the newest element always stays at the front.
// ============================================

#include <iostream>
#include <stack>
#include <queue>
using namespace std;

// ============================================
// PART A: Queue implemented using two Stacks
// ============================================
class QueueUsingStacks
{
private:
    stack<int> inputStack;  // receives all pushed elements
    stack<int> outputStack; // used for popping in FIFO order

public:
    // ----------------------------------------
    // push(): always goes into inputStack directly -> O(1)
    // ----------------------------------------
    void push(int value)
    {
        inputStack.push(value);
        cout << "Pushed to queue: " << value << endl;
    }

    // ----------------------------------------
    // pop(): removes the front (oldest) element
    // ----------------------------------------
    void pop()
    {
        // Ensure outputStack has the correct order to pop from
        transferIfNeeded();

        if (outputStack.empty())
        {
            cout << "Queue is empty, cannot pop." << endl;
            return;
        }

        cout << "Popped from queue: " << outputStack.top() << endl;
        outputStack.pop();
    }

    // ----------------------------------------
    // front(): peek the oldest element
    // ----------------------------------------
    int front()
    {
        transferIfNeeded();
        if (outputStack.empty())
        {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return outputStack.top();
    }

    bool empty()
    {
        return inputStack.empty() && outputStack.empty();
    }

private:
    // ----------------------------------------
    // transferIfNeeded(): move elements from inputStack to
    // outputStack ONLY when outputStack is empty.
    // This reversal converts LIFO order into FIFO order.
    // Example: input pushed as [1,2,3] (top=3)
    //          after transfer, output has [3,2,1] (top=1)
    //          -> popping output now gives 1 first (correct FIFO!)
    // ----------------------------------------
    void transferIfNeeded()
    {
        if (outputStack.empty())
        {
            while (!inputStack.empty())
            {
                outputStack.push(inputStack.top());
                inputStack.pop();
            }
        }
    }
};

// ============================================
// PART B: Stack implemented using two Queues
// ============================================
class StackUsingQueues
{
private:
    queue<int> q1; // main queue, always keeps elements in "stack order"
    queue<int> q2; // helper queue, used temporarily during push

public:
    // ----------------------------------------
    // push(): insert new element so it ends up at the FRONT
    // of q1 (so it behaves like the "top" of a stack)
    // ----------------------------------------
    void push(int value)
    {
        // Step 1: put new value into empty helper queue q2
        q2.push(value);

        // Step 2: move all OLD elements from q1 into q2,
        // placing them BEHIND the new value
        while (!q1.empty())
        {
            q2.push(q1.front());
            q1.pop();
        }

        // Step 3: swap names so q1 is again our "main" queue,
        // now with the newest element at the front
        swap(q1, q2);

        cout << "Pushed to stack: " << value << endl;
    }

    // ----------------------------------------
    // pop(): remove the "top" element (which is always at
    // the front of q1, thanks to our push() trick)
    // ----------------------------------------
    void pop()
    {
        if (q1.empty())
        {
            cout << "Stack is empty, cannot pop." << endl;
            return;
        }
        cout << "Popped from stack: " << q1.front() << endl;
        q1.pop();
    }

    // ----------------------------------------
    // top(): peek the top element
    // ----------------------------------------
    int top()
    {
        if (q1.empty())
        {
            cout << "Stack is empty." << endl;
            return -1;
        }
        return q1.front();
    }

    bool empty()
    {
        return q1.empty();
    }
};

// ============================================
// main(): test both implementations
// ============================================
int main()
{
    cout << "=== Queue using Stacks ===" << endl;
    QueueUsingStacks qs;
    qs.push(1);
    qs.push(2);
    qs.push(3);
    cout << "Front: " << qs.front() << endl; // 1 (FIFO order preserved)
    qs.pop();                                // removes 1
    qs.pop();                                // removes 2
    qs.push(4);
    cout << "Front: " << qs.front() << endl; // 3

    cout << "\n=== Stack using Queues ===" << endl;
    StackUsingQueues sq;
    sq.push(1);
    sq.push(2);
    sq.push(3);
    cout << "Top: " << sq.top() << endl; // 3 (LIFO order preserved)
    sq.pop();                            // removes 3
    cout << "Top: " << sq.top() << endl; // 2

    return 0;
}