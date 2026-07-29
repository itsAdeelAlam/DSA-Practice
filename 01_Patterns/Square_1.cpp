#include <iostream> 
using namespace std;

int main()  {
    int n;
    cout << "Enter n: "; cin>>n;

    for (int i=0; i<n; i++)  {
        for (int j=0; j<n; j++)  {
            cout<<j<<" ";
        }
        cout<<endl;
    }

    cout<<endl<<endl;
    
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            cout<<i<<" ";
        }
        cout<<endl;
    }

    cout<<endl<<endl;

    for (int i=0; i<n; i++) {
        char ch = 'A';

        for (int j=0; j<n; j++) {
            cout<<ch++<<" ";
        }
        
        cout<<endl;
    }

    cout<<endl<<endl;

    char ch = 'A';
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            cout<<ch<<" ";
        }

        cout<<endl;
        ch += 1;
    }

    cout<<endl<<endl;

    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            cout<<"*"<<" ";
        }
        cout<<endl;
    }

    return 0;
}