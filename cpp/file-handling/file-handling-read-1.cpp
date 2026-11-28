#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ifstream fin;
    fin.open("sandipani.txt");
    if(!fin.is_open())
    {
        cout<<"File cannot be opened\n";        
        return 1;
    }
    string name;
    int marks;

    fin>>name;
    fin>>marks;
    
    cout<<"Name: "<<name<<endl;
    cout<<"Marks: "<<marks<<endl;   

    fin.close();
    cout<<"Data read successfully\n";
    return 0;
}
