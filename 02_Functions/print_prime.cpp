#include <iostream>
#include <math.h>
using namespace std;

void print_prime(int n) {
    for (int i=2; i<=n; i++) {

        bool is_prime = true;
        for (int j=2; j<=sqrt(i); j++)   {
            if (i%j == 0)   {
                is_prime = false;
                break;
            }
        }

        if (is_prime)
            cout<<i<<",\n";
    }
}

int main()  {
    int n;
    cout<<"Enter a number: ";   cin>>n;

    print_prime(n);

    return 0;
}