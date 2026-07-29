#include <iostream>
using namespace std;

void print_fibonacci(int n) {
    int a=0, b=1;
    for (int i=0; i<n; i++) {
        cout<<a<<",\n";
        swap(a, b);
        b += a;
    }
}

int main()  {
    int n; 
    cout<<"Enter n: "; cin>>n;

    print_fibonacci(n);

    return 0;
}