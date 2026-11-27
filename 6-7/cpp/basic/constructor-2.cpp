#include <iostream>
using namespace std;
class Box {
private:
    int length;
    int width;
    int height;

public:
    // Constructor with default arguments for all parameters
    Box(int l = 1, int w = 1, int h = 1) 
    {
        cout<<"Constructor got called"<<endl;
        length=l;
        width=w;
        height=h;
    }

    int volume() {
        return length * width * height;
    }
    // destructor
    ~Box()
    {
        cout<<"Destructor got called"<<endl;

    }
};

int main() {
    Box b1;           // Uses all defaults: (1, 1, 1) -> Volume: 1
    Box b2(5);        // Overrides length:  (5, 1, 1) -> Volume: 5
    Box b3(5, 4);     // Overrides l & w:   (5, 4, 1) -> Volume: 20
    Box b4(5, 4, 3);  // Overrides all:     (5, 4, 3) -> Volume: 60

    cout << b1.volume() << " " << b3.volume() << "\n";
    cout<<"Doreamon"<<endl;
    return 0;
}
