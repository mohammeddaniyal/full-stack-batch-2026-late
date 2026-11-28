#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream fout("sandipani.txt");
    if(!fout.is_open())
    {
        cout<<"File cannot be created\n";
        return 1;
    }

    fout<<"yashi\n";
    fout<<"70\n"; 
    
    fout.close();

    cout<<"Data written successfully\n";


    return 0;
}
