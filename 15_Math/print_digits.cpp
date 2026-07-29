#include <iostream>
#include <vector>
using namespace std;

void print_digits(int n)    {
    vector<int> digits;

    while (n != 0)  {

        digits.push_back(n%10);
        n /= 10;
    }

    cout << "Digits: ";
    for (int x : digits)    {
        
        cout << x << " ";
    }
    cout << endl;
}

int main()  {
    int n = 243535342;

    print_digits(n);

    return 0;
}