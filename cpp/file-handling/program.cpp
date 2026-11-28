#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("student.txt", ios::app);

    if (!fout)
    {
        cout << "File opening failed";
        return 1;
    }

    fout << "Name: Divya" << endl;
    fout << "Marks: 99" << endl;

    fout.close();

    cout << "New record added";

    return 0;
}