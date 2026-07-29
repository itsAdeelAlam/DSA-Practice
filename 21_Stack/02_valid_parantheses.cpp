// ============================================
// Valid Parentheses (using Stack)
// ============================================
// Problem: Given a string containing just the characters
// '(', ')', '{', '}', '[' and ']', determine if the input
// string is valid.
//
// A string is valid if:
// 1. Open brackets are closed by the same type of bracket.
// 2. Open brackets are closed in the correct order.
// 3. Every closing bracket has a matching opening bracket.
//
// Approach:
// - Use a stack to keep track of opening brackets.
// - Traverse the string character by character:
//     - If it's an opening bracket -> push onto stack.
//     - If it's a closing bracket -> check if the top of
//       stack has the matching opening bracket.
//         - If yes -> pop it (they cancel out).
//         - If no  -> string is invalid.
// - At the end, if stack is empty -> all brackets matched
//   -> valid. If stack is NOT empty -> some opening bracket
//   was never closed -> invalid.
// ============================================

#include <iostream>
#include <stack>
#include <string>
using namespace std;

// ----------------------------------------
// Function: isValid
// Takes a string of brackets, returns true if valid,
// false otherwise.
// ----------------------------------------
bool isValid(string s)
{

    stack<char> st; // stack to store opening brackets

    // Traverse each character in the string
    for (char ch : s)
    {

        // ----------------------------------------
        // Case 1: character is an opening bracket
        // -> simply push it onto the stack
        // ----------------------------------------
        if (ch == '(' || ch == '{' || ch == '[')
        {
            st.push(ch);
        }

        // ----------------------------------------
        // Case 2: character is a closing bracket
        // -> must check if it matches the last opened bracket
        // ----------------------------------------
        else if (ch == ')' || ch == '}' || ch == ']')
        {

            // If stack is empty, there is no opening bracket
            // to match this closing one -> invalid immediately
            if (st.empty())
            {
                return false;
            }

            char topChar = st.top(); // get last opened bracket

            // Check if it correctly matches the closing bracket
            if ((ch == ')' && topChar == '(') ||
                (ch == '}' && topChar == '{') ||
                (ch == ']' && topChar == '['))
            {
                st.pop(); // matched! remove it from stack
            }
            else
            {
                // Mismatched pair, e.g. "(]" or "{)"
                return false;
            }
        }

        // Note: if character is something else (not a bracket),
        // this solution assumes input only contains brackets.
        // You could add an 'else' here to handle invalid characters
        // if needed.
    }

    // ----------------------------------------
    // Final check:
    // If stack is empty -> every opening bracket was matched
    // If stack is NOT empty -> some opening bracket was never closed
    // ----------------------------------------
    return st.empty();
}

// ============================================
// main(): test the isValid function with examples
// ============================================
int main()
{

    // Test cases
    string test1 = "()";     // valid
    string test2 = "()[]{}"; // valid
    string test3 = "(]";     // invalid (mismatched)
    string test4 = "([)]";   // invalid (wrong order)
    string test5 = "{[]}";   // valid (nested correctly)
    string test6 = "(((";    // invalid (never closed)
    string test7 = "";       // valid (empty string, trivially balanced)

    // Print results using a helper lambda for clean output
    auto printResult = [](string s, bool result)
    {
        cout << "\"" << s << "\" -> " << (result ? "Valid" : "Invalid") << endl;
    };

    printResult(test1, isValid(test1));
    printResult(test2, isValid(test2));
    printResult(test3, isValid(test3));
    printResult(test4, isValid(test4));
    printResult(test5, isValid(test5));
    printResult(test6, isValid(test6));
    printResult(test7, isValid(test7));

    return 0;
}