#include <string>
using std::string;

class Person
{
public:
    string name;
    int age;

    Person()
    {

    }

    Person(string name, int age)
        : name(name), age(age)
    {

    }
};

int main()
{
    Person p1;
    
    Person p2("Adeel", 20);

    return 0;
}