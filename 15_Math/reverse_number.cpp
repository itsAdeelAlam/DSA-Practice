#include <iostream>

int reverse_num(int n)  {
    bool negative = n < 0;
    if (negative)   n = -n;

    int rev_num = 0;
    while (n != 0)  {

        int num = n%10;
        rev_num = (rev_num * 10) + num;
        n /= 10;
    }
    
    return negative ? -rev_num : rev_num;
}

int main()  {

    std::cout << reverse_num(-432424) << std::endl;

    return 0;
}