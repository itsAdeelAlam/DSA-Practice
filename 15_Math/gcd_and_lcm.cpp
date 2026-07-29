#include <iostream>

int gcd(int a, int b)   {

    while (a > 0 && b > 0)  {
        if (a > b)  {
            a = a%b;
        } else  {
            b = b%a;
        }
    }

    if (a == 0) return b;
    return a;
}

int lcm(int a, int b)   {
    int c = gcd(a, b);

    return (a/c)*b;
}

int main() {
    int a = 3435, b = 243425;

    std::cout << lcm(a, b) << std::endl;

    return 0;
}