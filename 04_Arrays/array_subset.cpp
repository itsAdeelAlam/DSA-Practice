#include <iostream>
#include <vector>
using namespace std;

bool is_subset(const vector<int>& a, const vector<int>& b)  {
    size_t size = b.size();

    for 
}

int main()  {
    vector<int> a = {1, 2, 3, 4, 5, 6}, b = {3, 4, 5}, c = {1, 4, 6}, d = {7, 8, 9};

    cout << "is b: " << is_subset(a, b) << endl;
    cout << "is c: " << is_subset(a, c) << endl;
    cout << "is d: " << is_subset(a, d) << endl;
    

    return 0;
}