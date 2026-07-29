#include <string>
using std::string;

class Student
{
private:


public:
    string name;
    float* cgpa_ptr;

    // Constructor
    Student (string name, float cgpa)
    {
        this->name = name;

        cgpa_ptr = new float;
        *cgpa_ptr = cgpa;
    }

    // Destructor: Stack memory get deleted by compilor while for heap memory you have to delete manually using "delete" key word.
    ~Student()
    {
        delete cgpa_ptr;
    }
};

int main()
{


    return 0;
}