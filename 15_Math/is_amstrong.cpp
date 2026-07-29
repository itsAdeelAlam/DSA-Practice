#include <iostream>
using namespace std;

bool is_amstrong(int n) {
    int copy = n;
    int sum_of_cubes = 0;

    while (n != 0)  {
        int digit = n%10;

        sum_of_cubes += (digit * digit * digit);

        n /= 10;
    }

    return sum_of_cubes == copy;
}

int main()  {
    int n = 153;

    if (is_amstrong){
        cout << "yes" << endl;
    } else  {
        cout << "no" << endl;
    }

    return 0;
}