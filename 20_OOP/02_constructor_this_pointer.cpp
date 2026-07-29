#include <string>
using std::string;

class Teacher
{
private:
    float salary;

public:

    // Constructor

    // Non-parameterize constructor: having no parameters
    // Teacher()       
    // {

    // }

    // Parameterized contruster: having parameters
    Teacher(string name, string dept, string subject, float salary)        
    {
        this->name = name;
        this->dept = dept;
        this->subject = subject;
        (*this).salary = salary;
    }

    // Copy constructor
    Teacher(const Teacher &obj)
    {
        this->dept = obj.dept;
        this->subject = obj.subject;
    }

    string name, dept, subject;

};

int main()
{
    Teacher t1("Adeel", "Computer Science", "C++", 100000);      // Calling parameterized constructor.
    Teacher t2(t1); 

    return 0;
}