#include<iostream>
using namespace std;

class Student
{
    private:
    int age;
    string name;
    public:

    // an empty constructor 
    // implicitly provided by compiler
    
    // default
    Student()
    {
        age=0;
        name="";
    }

    // parameterized const
    Student(int age,string name)
    {
        cout<<"Constructor got called"<<endl;
        this->age=age;
        this->name=name;
    }
    // Copy Constructor
    Student(Student &other)
    {
        this->age=other.age;
        this->name=other.name;
    }

    void setAge(int age)
    {
        this->age=age;
    }
    void setName(string name)
    {
        this->name=name;
    }
    int getAge()
    {
        return this->age;
    }
    string getName()
    {
        return this->name;
    }
};


int main()
{
    Student d(38,"Sikandar");

    Student s(d);
    cout<<"Hello"<<endl;
    cout<<s.getAge()<<endl;
    cout<<s.getName()<<endl;

    return 0;
}