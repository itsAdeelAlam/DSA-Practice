// Enter n: 4
// *             * 
// * *         * * 
// * * *     * * * 
// * * * * * * * * 
// * * *     * * * 
// * *         * * 
// *             *

#include <iostream>
using namespace std;

void butterfly(int n)   {
    //upper part
    for (int i=0; i<n; i++) {
        //left upper
        for (int j=0; j<=i; j++)    {
            cout<<"* ";
        }

        //mid upper spaces
        for (int j=0; j<(n+2)-(2*i); j++) {
            cout<<"  ";
        }

        //right upper
        for (int j=0; j<=i; j++) {
            cout<<"* ";
        }

        cout<<endl;
    }

    //lower part
    for (int i=0; i<(n-1); i++) {
        //left lower
        for (int j=0; j<(n-i-1); j++) {
            cout<<"* ";
        }

        //mid lower spaces
        for (int j=0; j<(n-2)+(2*i); j++)   {
            cout<<"  ";
        }

        //right lower
        for (int j=0; j<(n-i-1); j++) {
            cout<<"* ";
        }

        cout<<endl;
    }

}

int main()  {
    int n;
    cout<<"Enter n: "; cin>>n;

    butterfly(n);
    
    return 0;
}