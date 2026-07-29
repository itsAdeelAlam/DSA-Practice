#include <string>
using std::string;

class Teacher
{
public:
    string name;
    int age;

    Teacher(string name, int age)
        : name(name), age(age)
    {

    }

};

class Student : public Teacher
{
public:
    int roll_number;

    Student(string name, int age, int roll_number) 
        : Teacher(name, age), roll_number(roll_number)
    {

    }

};

// Multiple level inheritance : (Teacher -> Student -> Graduate Student)
class Graduate_Student : public Student 
{
public:
    string research_area;

    Graduate_Student(string name, int age, int roll_number, string research_area)
        : Student(name, age, roll_number), research_area(research_area)
    {
       
    }

};

int main()
{
    Student s1("Adeel", 20, 119508);

    return 0;
}