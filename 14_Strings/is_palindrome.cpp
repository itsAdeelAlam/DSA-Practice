#include <iostream>
#include <string>
using std::string, std::cout, std::endl;

bool is_palindrome(const string& s)   {
    int left = 0, right = s.length()-1;

    while (left < right)    {
        if(s[left] == s[right]) {
            left++;
            right--;
        } else  {
            return false;
        }
    }

    return true;
}

int main()  {
    string s = "racecar";

    if (is_palindrome(s)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    return 0;
}