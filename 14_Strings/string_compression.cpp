#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int compress(vector<char>& arr)    {
    int idx = 0, n = arr.size();

    for (int i=0; i<n; )  {

        char ch = arr[i];
        int count = 0;

        while (i<n && arr[i] == ch) {
            count++; i++;
        }

        if (count == 1) {
            arr[idx++] = ch;
        } else{
            arr[idx++] = ch;
            string dgt = to_string(count);

            for (char x : dgt)  {
                arr[idx++] = x;
            }
        }
    }

    arr.resize(idx);

    return idx;
}

int main()  {
    vector<char> arr = {'a', 'a', 'b', 'c', 'c', 'c'};
    cout << compress(arr) << endl;

    return 0;
}