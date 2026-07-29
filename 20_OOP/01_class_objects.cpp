// Encapsulation: The wrapping up of data in units called "class" is called Encapsulation.

#include <iostream>
#include <vector>
using std::string, std::cout, std::cin, std::endl;

class Teacher   // class
{
private:
    float salary;

public: // access modifier

    // properties/attributes
    string name, dept, subject;


    // methods/member functons
    void change_dept(string new_dept)
    {
        dept = new_dept;
    }

    // setter
    void set_salary(float s)
    {
        salary = s;
    }

    // getter
    float get_salary()
    {
        return salary;
    }

};

int main()
{
    Teacher t1;     // object 01

    t1.name = "Adeel";
    t1.dept = "Computer Science";
    t1.subject = "C++";
    t1.set_salary(100000);

    cout << t1.get_salary() << endl;


    return 0;
}