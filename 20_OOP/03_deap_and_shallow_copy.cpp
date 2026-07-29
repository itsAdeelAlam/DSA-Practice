#include <string>
using std::string;

class Student
{
private:


public:
    string name;
    float* cgpa_ptr;

    Student (string name, float cgpa)
    {
        this->name = name;
        cgpa_ptr = new float;
        *cgpa_ptr = cgpa;
    }

    Student (const Student& obj)
    {
        this->name = obj.name;

        // deep copy
        cgpa_ptr = new float;
        *cgpa_ptr = *obj.cgpa_ptr;
    }
};

int main()
{


    return 0;
}