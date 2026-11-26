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
        cout<<"tadban tadban millioon tillion dollar"<<endl;
    }
};


int main()
{
    Animal *a;
    Cat c;
    a=&c;
    a->sound();
    Lion l;
    a=&l;
    a->sound();
    return 0;
}