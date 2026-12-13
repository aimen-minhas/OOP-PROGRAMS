// Program: Addition of Two Complex Numbers using add() Function

#include <iostream>
using namespace std;

class Complex
{
  private:
    int x; // real part
    int y; // imag part

  public:
    // setValues stores values in object
    void setValues(int u, int v)
    {
        x = u; // u goes to x
        y = v; // v goes to y
    }

    // add function adds two Complex numbers
    Complex add(Complex w)
    {
        Complex t; // t is temporary object
        t.x = x + w.x;
        t.y = y + w.y;
        return t; // return t
    }

    // display prints the result
    void display()
    {
        cout << x << " " << y << endl;
    }
};

int main()
{
    Complex num1, num2, result;

    num1.setValues(11, 17); // num1: x=11, y=17
    num2.setValues(15, 10); // num2: x=15, y=10

    // num1 calls add and num2 is passed as argument
    // num1 calls add, num2 goes as w
    result = num1.add(num2);
    result.display(); // output: 26 27

    return 0;
}
