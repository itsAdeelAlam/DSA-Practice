#include <iostream>
using namespace std;

int to_decimal(int bin_num) {
    int decimal_num, place = 1;

    while (bin_num)

    return decimal_num;
}

int main()  {
    int n;
    cout<<"Enter a binary number: ";
    cin>>n;

    cout<<to_decimal(n);

    return 0;
}