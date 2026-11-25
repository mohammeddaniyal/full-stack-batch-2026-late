#include<iostream>
using namespace std;

class Animal
{
    public:
    virtual void sound()
    {
        cout<<"Ggghhhhh"<<endl;
    }
};

class Cat:public Animal
{
    public:
    void sound()
    {
        cout<<"meoewwww kia apni mar"<<endl;
    }
};

class Lion:public Animal
{
    public:
    void sound()
    {
        cout<<"roaaarrrrrrrrrrrr"<<endl;
    }
};


int main()
{
    Animal a;
    Animal *ptr;
    Cat c;
    Lion l;
    ptr=&a;
    a.sound();
    ptr->sound();

    ptr=&c;

    ptr->sound();

    return 0;
}