// FUNTION OVERLOADING: Compile time polymorphism

#include <string>
#include <iostream>
using std::string, std::cout, std::endl;;

class Output
{
public:
    void print(string s)
    {
        cout << s << endl;
    }

    void print(int x)
    {
        cout << x << endl;
    }

    void print(char ch)
    {
        cout << ch << endl;
    }

    void print(float fl)
    {
        cout << fl << endl;
    }
    
};

int main()
{
    Output o1;

    o1.print(123);
    o1.print("Adeel");
    o1.print('A');
    o1.print(1.5f);

    return 0;
}