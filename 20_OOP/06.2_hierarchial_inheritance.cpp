#include <string>
using std::string;


// Heirarchial Inheritance
class Person
{
public:
    string name;
    int age;
};

class Teacher : public Person
{
public:
    string subject;
    float salary;
};

class Student : public Person
{
public:
    int roll_number;
};

int main()
{


    return 0;
}