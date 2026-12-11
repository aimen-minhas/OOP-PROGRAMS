#include <iostream>
using namespace std;

class Greeting
{
private:
    int code;

public:
    // Default Constructor
    Greeting()
    {
        code = 10;// to avoid garbage value 
        cout << "Object created..." << endl;
    }
};

int main()
{
    Greeting obj1, obj2, obj3;
    return 0;
}
