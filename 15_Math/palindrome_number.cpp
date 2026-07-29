#include <iostream>
#include <climits>

bool is_palindrome(int n)   {
    if (n < 0)  return false;

    int copy = n;
    int reverse = 0;

    while (n != 0)  {
        int dig = n%10;

        if (reverse < INT_MIN/10 || reverse > INT_MAX/10)   {

            std::cout << "Error: Number out of ranege.\n";
            return false;
        }

        reverse = (reverse * 10) + dig;
        n /= 10;
    }

    return reverse == copy;

}

int main()  {
    std::cout << is_palindrome(342243) << std::endl;
    std::cout << is_palindrome(345243) << std::endl;

    return 0;
}