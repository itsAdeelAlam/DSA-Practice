#include <iostream>
using namespace std;

double pow(double number, int power) {
    double answer = 1;

    bool isNegative = power < 0;
    if (isNegative) power = -power;

    while (power > 0) {
        if (power % 2 == 1) {
            answer *= number;
        }
        number *= number;
        power /= 2;
    }

    return isNegative ? 1 / answer : answer;
}

int main() {
    cout << pow(2, 3) << endl;
    return 0;
}