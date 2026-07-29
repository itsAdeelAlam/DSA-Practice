//       * 
//     * * * 
//   * * * * * 
// * * * * * * * 
//   *       * 
//     *   * 
//       * 

#include <iostream>
using namespace std;

void challange_hibred(int n) {
    //upper part
    for (int i=0; i<n; i++) {
        //left spaces
        for (int j=0; j<(n-i-1); j++)   {
            cout<<"  ";
        }

        for (int j=0; j<(2*i+1); j++)   {
            cout<<"* ";
        }
        cout<<endl;
    }

    //lower part
    for (int i=0; i<(n-1); i++) {
        //left lower
        for (int j=0; j<=i; j++)    {
            cout<<"  ";
        }   cout<<"* ";

        //right lower
        for (int j=0; j<2*(n-i-2)-1; j++)   {
            cout<<"  ";
        }
        
        //don't print if last line
        if (i != n-2) {
            cout<<"* ";
        }

        cout<<endl;
    }
}

int main()  {
    int n;
    cout<<"Enter n: ";  cin>>n;

    challange_hibred(n);

    return 0;
}