#include <iostream>
using namespace std;

int main()  {
    int n;
    cout<<"Enter n: "; cin>>n;

    for (int i=0; i<n; i++) {
        //1st part: Spaces
        for (int j=0; j<(n-i-1); j++)   {
            cout<<" "<<" ";
        }

        //1st part: Asterics
        for (int j=0; j<=i; j++)    {
            cout<<"*"<<" ";
        }

        //2nd part
        if (i>0)    {
            for (int j=0; j<i; j++)    {
                cout<<"*"<<" ";
            }
        }
        cout<<endl;
    }

    return 0;
}
