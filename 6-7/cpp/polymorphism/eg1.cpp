#include<iostream>
using namespace std;

class Calculator
{
    public:
    void add(int a,int b)
    {
        cout<<a+b<<endl;
    }
    void add(int a,int b,int c)
    {
        cout<<a+b+c<<endl;
    }
    void add(float a,float b)
    {
        cout<<a+b<<endl;
    }
};

int main()
{
    Calculator c;
    c.add(2,4);
    c.add(2.3f,4.4f);
    c.add(2,4,6);
    return 0;
}