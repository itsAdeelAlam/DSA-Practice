#include <iostream>
using namespace std;

int main()  {
    int n;
    cout<<"Enter n: ";  cin>>n;

    for (int i=0; i<n; i++) {
        for (int j=0; j<(n-i); j++) {
            cout<<j<<" ";
        }
        cout<<endl;
    }

    cout<<"\n\n";

    for (int i=0; i<n; i++) {
        for (int j=0; j<(n-i); j++) {
            cout<<i<<" ";
        }
        cout<<endl;
    }

    cout<<"\n\n";

    for (int i=0; i<n; i++) {
        
        char ch='A';
        for (int j=0; j<(n-i); j++) {
            cout<<ch++<<" ";
        }
        cout<<endl;
    }

    cout<<"\n\n";

    char ch='A';
    for (int i=0; i<n; i++) {
        for (int j=0; j<(n-i); j++) {
            cout<<ch<<" ";
        }
        cout<<endl;
        ch++;
    }

    cout<<"\n\n";

    for (int i=0; i<n; i++)    {
        for (int j=0; j<(n-i); j++) {
            cout<<"*"<<" ";
        }
        cout<<endl;
    }

    return 0;
}