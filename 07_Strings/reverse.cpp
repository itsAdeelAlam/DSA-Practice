//  reverse.cpp - This is a simple C++ programe That reverse a string of length n
#include <iostream>
#include <string>
using namespace std;

string reverse_string(string& s)    {
    int ptr_1 = 0, ptr_2 = s.size() - 1;

    while (ptr_1 < ptr_2)   {
        swap (s[ptr_1++], s[ptr_2--]);
    }

    
}

int main()  {
    string str = "Geeks";
    reverse_string(str);
    cout << str;

    return 0;
}