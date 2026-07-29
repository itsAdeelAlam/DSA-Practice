// ============================================
// Design a Min Stack (using two stacks)
// ============================================
// Problem: Design a stack that supports push, pop, top,
// and retrieving the MINIMUM element — all in O(1) time.
//
// Approach:
// - Use TWO stacks:
//     1. mainStack -> stores actual elements (normal stack behavior)
//     2. minStack  -> stores the minimum element "so far" at
//        each corresponding position in mainStack
// - When we push a value:
//     - Push it to mainStack as usual
//     - Push the MINIMUM of (value, current min) to minStack
// - When we pop:
//     - Pop from BOTH stacks together (keeps them in sync)
// - getMin() simply returns minStack.top() -> O(1)
// ============================================

#include <iostream>
#include <stack>
#include <climits> // for INT_MAX
using namespace std;

class MinStack {
private:
    stack<int> mainStack; // stores actual pushed values
    stack<int> minStack;  // stores minimum value at each stack level

public:
    // ----------------------------------------
    // push(): insert value, and track the min at this level
    // ----------------------------------------
    void push(int val) {
        mainStack.push(val);

        // If minStack is empty, val is the minimum by default.
        // Otherwise, compare val with current minimum.
        if (minStack.empty()) {
            minStack.push(val);
        } else {
            int currentMin = minStack.top();
            minStack.push(min(val, currentMin));
        }
    }

    // ----------------------------------------
    // pop(): remove top element from BOTH stacks
    // (keeps them synchronized in size)
    // ----------------------------------------
    void pop() {
        if (mainStack.empty()) {
            cout << "Stack is empty, cannot pop." << endl;
            return;
        }
        mainStack.pop();
        minStack.pop();
    }

    // ----------------------------------------
    // top(): return the topmost element (actual value)
    // ----------------------------------------
    int top() {
        if (mainStack.empty()) {
            cout << "Stack is empty." << endl;
            return -1;
        }
        return mainStack.top();
    }

    // ----------------------------------------
    // getMin(): return minimum element in the stack -> O(1)!
    // This is the key trick: minStack.top() always holds the
    // minimum of all elements currently in mainStack.
    // ----------------------------------------
    int getMin() {
        if (minStack.empty()) {
            cout << "Stack is empty." << endl;
            return -1;
        }
        return minStack.top();
    }

    // ----------------------------------------
    // empty(): check if stack has no elements
    // ----------------------------------------
    bool empty() {
        return mainStack.empty();
    }
};

// ============================================
// main(): test the MinStack implementation
// ============================================
int main() {
    MinStack ms;

    ms.push(5);
    cout << "Pushed 5.  Min: " << ms.getMin() << endl; // 5

    ms.push(2);
    cout << "Pushed 2.  Min: " << ms.getMin() << endl; // 2

    ms.push(8);
    cout << "Pushed 8.  Min: " << ms.getMin() << endl; // 2 (unchanged)

    ms.push(1);
    cout << "Pushed 1.  Min: " << ms.getMin() << endl; // 1 (new min)

    cout << "Top element: " << ms.top() << endl; // 1

    ms.pop(); // removes 1
    cout << "Popped. New Min: " << ms.getMin() << endl; // 2 (back to previous min)

    ms.pop(); // removes 8
    cout << "Popped. New Min: " << ms.getMin() << endl; // 2

    return 0;
}