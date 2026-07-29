// ============================================
// First Unique (Non-Repeating) Character in a String
// ============================================
// Problem: Given a string, find the index of the first
// character that does NOT repeat anywhere else in the string.
// If no such character exists, return -1.
//
// Approach:
// - Use a frequency array (or hash map) to count how many
//   times each character appears in the string. Since we're
//   dealing with standard characters, a fixed array of size
//   256 (for extended ASCII) works efficiently.
// - Step 1: Traverse the string once, counting frequency
//   of each character.
// - Step 2: Traverse the string AGAIN, in order, and return
//   the index of the first character whose frequency == 1.
//
// This two-pass approach ensures we check characters in
// their ORIGINAL order while still knowing full frequency
// counts ahead of time.
// ============================================

#include <iostream>
#include <string>
using namespace std;

// ----------------------------------------
// Function: firstUniqChar
// ----------------------------------------
int firstUniqChar(string s) {

    // Frequency array: index = ASCII value of character,
    // value = how many times it appears in the string
    int freq[256] = {0}; // initialize all counts to 0

    // ----------------------------------------
    // Step 1: Count frequency of each character
    // ----------------------------------------
    for (char ch : s) {
        freq[(unsigned char)ch]++;
        // cast to unsigned char to safely handle all byte values
    }

    // ----------------------------------------
    // Step 2: Find first character with frequency == 1
    // ----------------------------------------
    for (int i = 0; i < (int)s.length(); i++) {
        if (freq[(unsigned char)s[i]] == 1) {
            return i; // found the first unique character's index
        }
    }

    // No unique character found
    return -1;
}

// ============================================
// main(): test the firstUniqChar function
// ============================================
int main() {
    string s1 = "leetcode";      // 'l' is unique -> index 0
    string s2 = "loveleetcode";  // 'v' is unique -> index 2
    string s3 = "aabb";          // no unique character -> -1

    int result1 = firstUniqChar(s1);
    int result2 = firstUniqChar(s2);
    int result3 = firstUniqChar(s3);

    cout << "\"" << s1 << "\" -> first unique index: " << result1;
    if (result1 != -1) cout << " (char: '" << s1[result1] << "')";
    cout << endl;

    cout << "\"" << s2 << "\" -> first unique index: " << result2;
    if (result2 != -1) cout << " (char: '" << s2[result2] << "')";
    cout << endl;

    cout << "\"" << s3 << "\" -> first unique index: " << result3 << endl;

    // Expected Output:
    // "leetcode" -> first unique index: 0 (char: 'l')
    // "loveleetcode" -> first unique index: 2 (char: 'v')
    // "aabb" -> first unique index: -1

    return 0;
}