#include <iostream>
using namespace std;

int main()  {
    int n;
    cout<<"Enter n: ";  cin>>n;

    for (int i=0; i<n; i++) {
        //Spaces
        for (int j=0; j<=(n-i); j++)    {
            cout<<" ";
        }

        //Numbers
        for (int j=0; j<=i; j++)    {
            cout<<j;
        }
        cout<<endl;
    }

    cout<<"\n\n";

    for (int i=0; i<n; i++) {
        //Spaces
        for (int j=0; j<=(n-i); j++) {
            cout<<" ";
        }

        //Number
        for (int j=0; j<=i; j++)    {
            cout<<i;
        }
        cout<<endl;
    }

    cout<<"\n\n";

    for (int i=0; i<n; i++) {
        //Spaces
        for (int j=0; j<=(n-i); j++)    {
            cout<<" ";
        }

        //Characters
        char ch='A';
        for (int j=0; j<=i; j++)    {
            cout<<ch++;
        }
        cout<<endl;
    }

    cout<<"\n\n";

    char ch='A';
    for (int i=0; i<n; i++) {
        //Spaces
        for (int j=0; j<=(n-i); j++)    {
            cout<<" ";
        }

        //Characters
        for (int j=0; j<=i; j++)    {
            cout<<ch;
        }
        cout<<endl;
        ch++;
    }

    cout<<"\n\n";

    for (int i=0; i<n; i++) {
      //Spaces
      for (int j=0; j<=(n-i); j++)  {
        cout<<" ";
      }

      //Asterics
      for (int j=0; j<=i; j++)  {
        cout<<"*";
      }
      cout<<endl;
    }

    return 0;
}