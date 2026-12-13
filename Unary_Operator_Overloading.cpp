#include <iostream>
using namespace std;

class Unary
{
  private:
    int x;
    int y;

  public:
    void set(int u, int v)
    {
        x = u;
        y = v;
    }

    Unary operator-()
    {
        Unary t;
        t.x = -x;
        t.y = -y;
        return t;
    }

    void show()
    {
        cout << x << " " << y << endl;
    }
};

int main()
{
    Unary K, L;

    K.set(4, 7);

    // K calls - operator, no argument
    L = -K;
    L.show(); // output: -4 -7

    return 0;
}
