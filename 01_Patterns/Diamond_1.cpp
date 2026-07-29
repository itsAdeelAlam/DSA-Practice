#include <iostream>
using namespace std;

int main()  {
    int n;
    cout<<"Enter n: "; cin>>n;

    //upper part
    for (int i=0; i<n; i++ )    {
        //left upper part

        //Spaces
        for (int j=0; j<(n-i-1); j++)   {
            cout<<" "<<" ";
        }

        //Asterics
        for (int j=0; j<=i; j++)    {
            cout<<"*"<<" ";
        }

        //right upper part
        if (i>0)    {
            for (int j=0; j<i; j++) {
                cout<<"*"<<" ";
            }
        }

        cout<<endl;
    }

    //lower part
    for (int i=0; i<(n-1); i++) {
        //left lower part

        //Spaces
        for (int j=0; j<=i; j++)    {
            cout<<" "<<" ";
        }

        //Asterics
        for (int j=0; j<(n-i-1); j++)   {
            cout<<"*"<<" ";
        }

        //lower right part
        for (int j=0; j<(n-i-2); j++) {
            cout<<"*"<<" ";
        }

        cout<<endl;
    }

    return 0;
}