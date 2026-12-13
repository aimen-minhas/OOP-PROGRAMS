#include <iostream>
using namespace std;

class Unary
{
  private:
    int x;
    int y;

  public:
    // set: stores values in object
    void set(int u, int v)
    {
        x = u; // u goes to x
        y = v; // v goes to y
    }

    // operator++ : post increment, int is dummy
    Unary operator++(int)
    {
        Unary t; // t is temp object to store answer
        t.x = x++; // first old value stored in t.x, then x is increased
        t.y = y++; // first old value stored in t.y, then y is increased
        return t; // return t
    }

    // show: prints the result
    void show()
    {
        cout << x << " " << y << endl;
    }
};

int main()
{
    Unary K, L;

    K.set(8, 10); // K has x=8, y=10

    // K calls ++ operator, int is dummy
    // L receives the return value
    L = K++; // L = 8 10, K becomes 9 11

    L.show(); // output: 8 10
    K.show(); // output: 9 11

    return 0;
}
