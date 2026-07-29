#include <string>
using std::string;

class Teacher
{
public:
    string subject;
    float salary;
};

class Student
{
public:
    int name;
    int roll_number;
};

// Multiple Inheritance
class Teacher_Assist : public Teacher, public Student
{
public:
    string research_area;
};



int main()
{


    return 0;
}