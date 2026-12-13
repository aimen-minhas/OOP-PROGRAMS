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

    // operator-- : pre decrement
    Unary operator--()
    {
        Unary t; // t is temp object to store answer
        t.x = --x; // first x is decreased by 1, then stored in t.x
        t.y = --y; // first y is decreased by 1, then stored in t.y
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

    // K calls -- operator, no argument is passed
    // L receives the return value
    L = --K; // L = 7 9

    L.show(); // output: 7 9

    return 0;
}
