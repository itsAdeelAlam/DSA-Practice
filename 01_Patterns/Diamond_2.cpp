// Enter n: 4
//       * 
//     *   * 
//   *       * 
// *           * 
//   *       * 
//     *   * 
//       *

#include <iostream>
using namespace std;

void hollow_diamond(int n)  {
    //upper part
    for (int i=0; i<n; i++) {
        //left upper
        for (int j=0; j<(n-i-1); j++)   {
            cout<<"  ";
        }   cout<<"* ";

        //right upper
        if (i>0)    {
            for (int j=0; j<(2*i - 1); j++) {
                cout<<"  ";
            }   cout<<"* ";
        }
        
        cout<<endl;
    }

    //lower part
    for (int i=0; i<n-1; i++)   {
        //left lower
        for (int j=0; j<(i +1); j++)  {
            cout<<"  ";
        }   cout<<"* ";

        //right lower
        for (int j=0; j<2*(n-i-2)-1; j++)   {
            cout<<"  ";
        }   
        
        //don't print if last line
        if (i != n-2)   {
            cout<<"* ";
        }
        
        cout<<endl;
    }


}

int main()  {
    int n;
    cout<<"Enter n: "; cin>>n;

    hollow_diamond(n);

    return 0;
}