#include <iostream>
using namespace std;

// This function prints in reverse and returns multiplication
int revMul(int a, int b)
{
    cout << b << a << endl;
    return b * a;
}

int main()
{
    int a = 2, b = 3, c = 4;
    b = revMul(revMul(a, c), b);
    cout << a << c << b << endl;
    return 0;
}

/* Output:
42
38
2424
*/
