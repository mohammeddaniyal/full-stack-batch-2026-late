#include<iostream>
#include<vector>
using namespace std;

int main()
{
    stack<int> s;


    for(int i=10;i<=100;i+=10)
        s.push(i);


    while(!s.empty())
    {
        cout<<s.top()<<endl;
        s.pop();
    }

    return 0;
}