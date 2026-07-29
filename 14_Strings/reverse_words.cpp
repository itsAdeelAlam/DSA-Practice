#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string reverse_words(string s) {
    int n = s.length();
    string ans = "";

    reverse(s.begin(), s.end());

    for (int i=0; i<n; i++) {
        string word = "";

        while (i < n && s[i] != ' ')    {
            word += s[i];
            i++;
        }

        reverse(word.begin(), word.end());

        if (word != "")    {
            ans += " " + word;
        }
    }

    return ans.substr(1);
}

int main()  {
    string s = "  A   quick brown  fox   jumped over the lazy dog.  ";

    cout << reverse_words(s) << endl;

    return 0;
}