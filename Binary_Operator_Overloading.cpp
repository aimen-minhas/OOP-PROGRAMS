#include <iostream>
using namespace std;

class Binary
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

    Binary operator+(Binary w)
    {
        Binary t;
        t.x = x + w.x;
        t.y = y + w.y;
        return t;
    }

    void show()
    {
        cout << x << " " << y << endl;
    }
};

int main()
{
    Binary K, L, M;

    K.set(11, 18);
    L.set(12, 14);

    // K calls + and L is passed as argument
    M = K + L;
    M.show(); // output: 23 32

    return 0;
}
