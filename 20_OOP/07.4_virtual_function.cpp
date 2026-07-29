//      FUNCTION OVERRIDING : Run time polymorphism

#include <iostream>
using std::cout;

class Parent
{
public:
    virtual void get_info()
    {
        cout << "Parent class function...";
    }
};

class Child : public Parent
{
public:
    void get_info()
    {
        cout << "Child class function...";
    }
};

int main()
{
    Child c1;
    c1.get_info();

    return 0;
}