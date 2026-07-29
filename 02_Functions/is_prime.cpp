#include <iostream>
#include <math.h>
using namespace std;

void is_prime(int n)    {
    if (n<=1)    {
        cout<<n<<" can't be prime.\n";
    }

    for (int i=2; i<n; i++) {
        if (n%i == 0)   {
            cout<<n<<" is a composite number and is a multiple of: "<<i<<endl;
            return;
        }
    }
    cout<<n<<" is a prime number.\n";
}

void enhanced_is_prime(int n)   {
    if (n<=1)    {
        cout<<n<<" can't be prime.\n";
    }
    
    for (int i=2; i<=sqrt(n); i++)  {
        if (n%i == 0)   {
            cout<<n<<" is a composite number and is multiple of: "<<i<<endl;
            return;
        }
    }
    cout<<n<<" is a prime number.\n";
}

int main()  {
    int n;
    cout<<"Enter n: ";  cin>>n;

    is_prime(n);
    enhanced_is_prime(n);

    return 0;
}